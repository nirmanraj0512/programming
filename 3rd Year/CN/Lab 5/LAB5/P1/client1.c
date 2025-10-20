#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

#define PORT 8080
#define SERVER_IP "127.0.0.1"

int main() {
    int sockfd;
    struct sockaddr_in server_addr;
    int number;
    int result;

    // Create socket
    if ((sockfd = socket(AF_INET, SOCK_DGRAM, 0)) < 0) {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    memset(&server_addr, 0, sizeof(server_addr));
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(PORT);
    server_addr.sin_addr.s_addr = inet_addr(SERVER_IP);

    // Input number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Send number to server
    sendto(sockfd, &number, sizeof(number), 0, (struct sockaddr *)&server_addr, sizeof(server_addr));

    // Receive subtraction result from server
    socklen_t len = sizeof(server_addr);
    recvfrom(sockfd, &result, sizeof(result), 0, (struct sockaddr *)&server_addr, &len);

    printf("Subtraction result: %d\n", result);

    close(sockfd);
    return 0;
}

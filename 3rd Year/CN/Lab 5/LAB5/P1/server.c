#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFSIZE 1024

int main() {
    int sockfd;
    struct sockaddr_in server, client1, client2;
    socklen_t client_len = sizeof(struct sockaddr_in);
    char buffer[BUFSIZE];

    // Create socket
    if ((sockfd = socket(AF_INET, SOCK_DGRAM, 0)) < 0) {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }

    memset(&server, 0, sizeof(server));
    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_port = htons(PORT);

    // Bind socket
    if (bind(sockfd, (const struct sockaddr *)&server, sizeof(server)) < 0) {
        perror("Bind failed");
        exit(EXIT_FAILURE);
    }

    printf("Server listening on port %d...\n", PORT);

    int num1, num2;

    // Receive number from client1
    recvfrom(sockfd, &num1, sizeof(num1), 0, (struct sockaddr *)&client1, &client_len);
    printf("Received from client1: %d\n", num1);

    // Receive number from client2
    recvfrom(sockfd, &num2, sizeof(num2), 0, (struct sockaddr *)&client2, &client_len);
    printf("Received from client2: %d\n", num2);

    // Perform calculations
    int sum = num1 + num2;
    int product = num1 * num2;
    int difference = num1 - num2;
    float quotient = (float)num1 / num2;

    // Display addition and multiplication results
    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);

    // Send subtraction result to client1
    sendto(sockfd, &difference, sizeof(difference), 0, (struct sockaddr *)&client1, client_len);

    // Send division result to client2
    sendto(sockfd, &quotient, sizeof(quotient), 0, (struct sockaddr *)&client2, client_len);

    close(sockfd);
    return 0;
}

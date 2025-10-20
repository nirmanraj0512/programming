#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h> // For memset

int main() {
    printf("This is Client!!\n");
    int sockfd, bfd;
    struct sockaddr_in my_addr;

    // Create socket
    sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if (sockfd == -1) {
        perror("Socket error");
        return 1;
    }

    // Initialize sockaddr_in structure
    memset(&my_addr, 0, sizeof(my_addr));
    my_addr.sin_family = AF_INET;
    my_addr.sin_port = htons(1050);
    my_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Bind socket
    bfd = bind(sockfd, (struct sockaddr *)&my_addr, sizeof(my_addr));
    if (bfd == -1) {
        perror("Bind fail");
        return 1;
    } else {
        printf("Bind Success\n");
    }

    return 0;
}

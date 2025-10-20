#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

#define PORT 7240

int main() {
    int sockfd;
    char buffer[100], message[100];
    struct sockaddr_in client, server;
    socklen_t len; // Initialize 'len' for recvfrom

    // Create a UDP socket
    sockfd = socket(PF_INET, SOCK_DGRAM, 0);
    if (sockfd == -1) {
        perror("Socket Creation Failed");
        return 1;
    }

    // Set up client address
    client.sin_family = AF_INET;
    client.sin_port = htons(PORT);
    client.sin_addr.s_addr = inet_addr("127.0.0.1"); 
    memset(&(client.sin_zero), '\0',8);  

    // Bind the socket to the client address
     
    if (bind(sockfd, (const struct sockaddr *)&client, sizeof(client)) == -1) {
        perror("Socket Binding Failed");
        close(sockfd);
        return 1;
    }

    // Set up server address
    server.sin_family = AF_INET;
    server.sin_port = htons(7350);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");
    memset(&(server.sin_zero), '\0', 8);

    while (1) {
        printf("Enter Your Message: ");
        fgets(message, sizeof(message), stdin); // Use fgets to prevent buffer overflow
        sendto(sockfd, message, strlen(message), 0, (const struct sockaddr *)&server, sizeof(server));

        int n = recvfrom(sockfd, buffer, sizeof(buffer), 0, (struct sockaddr *)&server, &len);
        buffer[n] = '\0';                                               printf("Message from the Server: %s\n", buffer);

        if (strcmp(buffer, "Quit") == 0) {                                  sendto(sockfd, "Quit", strlen("Quit"), 0, (const struct sockaddr *)&server, sizeof(server));
            break;
        }
    }

    close(sockfd); // Close the socket descriptor
    return 0;
}

                                                                                                        
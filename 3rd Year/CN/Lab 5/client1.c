#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080

int main() {
    int sock = 0;
    struct sockaddr_in serv_addr;
    char buffer[1024] = {0};
    int num;

    // Create socket
    if ((sock = socket(AF_INET, SOCK_STREAM, 0)) < 0) {
        printf("\n Socket creation error \n");
        return -1;
    }

    // Set up the server address structure
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    // Convert IPv4 address from text to binary form
    if (inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr) <= 0) {
        printf("\nInvalid address/ Address not supported \n");
        return -1;
    }

    // Connect to the server
    if (connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        printf("\nConnection Failed \n");
        return -1;
    }

    // Input number
    printf("Client 1 - Enter a number: ");
    scanf("%d", &num);

    // Send number to the server
    sprintf(buffer, "%d", num);
    send(sock, buffer, strlen(buffer), 0);

    // Receive and display the results
    read(sock, buffer, 1024);
    printf("Server: %s\n", buffer);

    read(sock, buffer, 1024);
    printf("Server: %s\n", buffer);

    // Close the socket
    close(sock);

    return 0;
}

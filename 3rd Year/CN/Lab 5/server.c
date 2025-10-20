//Server
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080

int main() {
    int server_fd, new_socket1, new_socket2;
    struct sockaddr_in address;
    int addrlen = sizeof(address);
    int num1, num2;
    int addition, subtraction, multiplication, division;

    char buffer[1024] = {0};

    // Creating socket file descriptor
    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) == 0) {
        perror("Socket failed");
        exit(EXIT_FAILURE);
    }

    // Setting up the server address structure
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    // Bind the socket to the network address and port
    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("Bind failed");
        exit(EXIT_FAILURE);
    }

    // Listen for client connections (up to 2 clients)
    if (listen(server_fd, 2) < 0) {
        perror("Listen failed");
        exit(EXIT_FAILURE);
    }

    // Accept the first client connection (Client 1)
    if ((new_socket1 = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
        perror("Accept failed");
        exit(EXIT_FAILURE);
    }

    // Accept the second client connection (Client 2)
    if ((new_socket2 = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
        perror("Accept failed");
        exit(EXIT_FAILURE);
    }

    // Read number from Client 1
    read(new_socket1, buffer, 1024);
    num1 = atoi(buffer);

    // Read number from Client 2
    read(new_socket2, buffer, 1024);
    num2 = atoi(buffer);

    // Perform calculations
    addition = num1 + num2;
    subtraction = num1 - num2;
    multiplication = num1 * num2;
    division = (num2 != 0) ? (num1 / num2) : 0; // Handle division by zero
    //Printing on Server

    printf("The Addition is %d",addition);
    printf("The Multiplication is %d",multiplication);

    // Send subtraction result to Client 1
    sprintf(buffer, "Subtraction: %d", subtraction);
    send(new_socket1, buffer, strlen(buffer), 0);

    // Send division result to Client 2
    if (num2 != 0) {
        sprintf(buffer, "Division: %d", division);
    } else {
        sprintf(buffer, "Division: Error (division by zero)");
    }
    send(new_socket2, buffer, strlen(buffer), 0);

    // Close the sockets
    close(new_socket1);
    close(new_socket2);
    close(server_fd);

    return 0;
}

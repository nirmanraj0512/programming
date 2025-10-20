// create and bind TCP sockets for both a client and server on the same machine using C. 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main() {
    int server_socket;
    struct sockaddr_in server_addr;

    // Create socket
    server_socket = socket(AF_INET, SOCK_STREAM, 0);
    if (server_socket < 0) {
        perror("Server socket creation failed");
        exit(EXIT_FAILURE);
    }
    printf("Server socket created successfully.\n");

    // Set server address
    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = INADDR_ANY; // Listen on any available network interface
    server_addr.sin_port = htons(12345);

    // Bind the socket to the address and port
    if (bind(server_socket, (struct sockaddr*)&server_addr, sizeof(server_addr)) < 0) {
        perror("Server socket binding failed");
        close(server_socket);
        exit(EXIT_FAILURE);
    }
    printf("Server socket bound successfully to port 12345.\n");

    // Listen for incoming connections
    if (listen(server_socket, 1) < 0) {
        perror("Server socket listen failed");
        close(server_socket);
        exit(EXIT_FAILURE);
    }
    printf("Server is listening for incoming connections...\n");

    // Accept a connection (for demonstration purposes, this will block until a client connects)
    int client_socket;
    client_socket = accept(server_socket, NULL, NULL);
    if (client_socket < 0) {
        perror("Server socket accept failed");
        close(server_socket);
        exit(EXIT_FAILURE);
    }
    printf("Client connected successfully.\n");

    // Close the sockets
    close(client_socket);
    close(server_socket);

    return 0;
}

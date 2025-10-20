// client 1 will send one number and client 2 will send another number. Server will
// perform all the arithmetic operations and result of addition and multiplication will be
// displayed in server and result of subtraction in client 1 and division in client 2. in C in UDP

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080

int main() {
    int server_fd, new_socket1, new_socket2;
    struct sockaddr_in address;
    int opt = 1;
    int addrlen = sizeof(address);
    int num1, num2;
    int sum, diff, prod;
    float div;

    // Create socket file descriptor
    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) == 0) {
        perror("Socket failed");
        exit(EXIT_FAILURE);
    }

    // Attach socket to the port
    if (setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR | SO_REUSEPORT, &opt, sizeof(opt))) {
        perror("setsockopt");
        close(server_fd);
        exit(EXIT_FAILURE);
    }
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    // Bind the socket to the network address and port
    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("Bind failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    // Listen for incoming connections
    if (listen(server_fd, 3) < 0) {
        perror("Listen");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("Server is waiting for connections...\n");

    // Accept connection from Client 1
    if ((new_socket1 = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
        perror("Accept Client 1");
        close(server_fd);
        exit(EXIT_FAILURE);
    }
    printf("Connection established with Client 1.\n");

    // Accept connection from Client 2
    if ((new_socket2 = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
        perror("Accept Client 2");
        close(server_fd);
        exit(EXIT_FAILURE);
    }
    printf("Connection established with Client 2.\n");

    // Receive number from Client 1
    read(new_socket1, &num1, sizeof(int));
    printf("Received number %d from Client 1\n", num1);

    // Receive number from Client 2
    read(new_socket2, &num2, sizeof(int));
    printf("Received number %d from Client 2\n", num2);

    // Perform arithmetic operations
    sum = num1 + num2;
    diff = num1 - num2;
    prod = num1 * num2;
    div = (float)num1 / num2;

    // Display sum and multiplication on server
    printf("Sum: %d\n", sum);
    printf("Multiplication: %d\n", prod);

    // Send subtraction result to Client 1
    send(new_socket1, &diff, sizeof(int), 0);

    // Send division result to Client 2
    send(new_socket2, &div, sizeof(float), 0);

    close(new_socket1);
    close(new_socket2);
    close(server_fd);
    return 0;
}

//send an array of n integers from client to server using TCP socket.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define BUFFER_SIZE 1024

int main() {
    int server_fd, new_socket;
    struct sockaddr_in address;
    int opt = 1;
    int addrlen = sizeof(address);
    int arr[BUFFER_SIZE];
    int n, sum_even = 0, sum_odd = 0;

    // Create socket file descriptor
    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) == 0) {
        perror("Socket failed");
        exit(EXIT_FAILURE);
    }

    // Attach socket to the port 8080
    if (setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR | SO_REUSEPORT, &opt, sizeof(opt))) {
        perror("setsockopt");
        exit(EXIT_FAILURE);
    }
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    // Bind the socket to the network address and port
    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("Bind failed");
        exit(EXIT_FAILURE);
    }

    // Listen for incoming connections
    if (listen(server_fd, 3) < 0) {
        perror("Listen");
        exit(EXIT_FAILURE);
    }

    printf("Server is waiting for a connection...\n");

    // Accept a connection
    if ((new_socket = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
        perror("Accept");
        exit(EXIT_FAILURE);
    }

    printf("Connection established with client.\n");
//////////////////////////////////////////////////////////////////Yaha Tak sab same rahega 
    // Read the number of elements in the array
    read(new_socket, &n, sizeof(int));
    printf("Received array of size %d from client.\n", n);

    // Read the array elements
    read(new_socket, arr, sizeof(int) * n);

    // Calculate the sum of even and odd numbers
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            sum_even += arr[i];
        else
            sum_odd += arr[i];
    }

    // Send the results back to the client
    send(new_socket, &sum_even, sizeof(int), 0);
    send(new_socket, &sum_odd, sizeof(int), 0);

    printf("Sent sum of even numbers (%d) and sum of odd numbers (%d) to client.\n", sum_even, sum_odd);

    close(new_socket);
    close(server_fd);
    return 0;
}

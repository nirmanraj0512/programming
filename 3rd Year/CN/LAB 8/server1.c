//three clients send student details to a server. The server then sorts the student records based on their CGPA in ascending order and displays the sorted list.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define MAX_CLIENTS 3

typedef struct {
    int stu_id;
    char name[50];
    int age;
    float cgpa;
} Student;

void sortStudentsByCGPA(Student students[], int n) {
    int i, j;
    Student temp;
    for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (students[j].cgpa > students[j+1].cgpa) {
                temp = students[j];
                students[j] = students[j+1];
                students[j+1] = temp;
            }
        }
    }
}

int main() {
    int server_fd, new_socket[MAX_CLIENTS], client_count = 0;
    struct sockaddr_in address;
    int opt = 1;
    int addrlen = sizeof(address);
    Student students[MAX_CLIENTS];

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
    if (listen(server_fd, MAX_CLIENTS) < 0) {
        perror("Listen");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("Server is waiting for connections...\n");

    // Accept connections from clients
    while (client_count < MAX_CLIENTS) {
        if ((new_socket[client_count] = accept(server_fd, (struct sockaddr *)&address, (socklen_t *)&addrlen)) < 0) {
            perror("Accept");
            close(server_fd);
            exit(EXIT_FAILURE);
        }
        printf("Connection established with Client %d.\n", client_count + 1);

        // Receive student details from the client
        read(new_socket[client_count], &students[client_count], sizeof(Student));

        client_count++;
    }

    // Sort the students based on CGPA
    sortStudentsByCGPA(students, client_count);

    // Display sorted student details on the server
    printf("Sorted Student Details (by CGPA):\n");
    printf("Stu_ID\tName\tAge\tCGPA\n");
    for (int i = 0; i < client_count; i++) {
        printf("%d\t%s\t%d\t%.2f\n", students[i].stu_id, students[i].name, students[i].age, students[i].cgpa);
    }

    for (int i = 0; i < client_count; i++) {
        close(new_socket[i]);
    }
    close(server_fd);
    return 0;
}

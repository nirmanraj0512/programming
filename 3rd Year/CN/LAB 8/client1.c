#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080
#define SERVER_IP "127.0.0.1"

typedef struct {
    int stu_id;
    char name[50];
    int age;
    float cgpa;
} Student;

int main() {
    int sock = 0;
    struct sockaddr_in serv_addr;
    Student student;

    // Create socket
    if ((sock = socket(AF_INET, SOCK_STREAM, 0)) < 0) {
        printf("\n Socket creation error \n");
        return -1;
    }

    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(PORT);

    // Convert IPv4 and IPv6 addresses from text to binary form
    if (inet_pton(AF_INET, SERVER_IP, &serv_addr.sin_addr) <= 0) {
        printf("\nInvalid address/ Address not supported \n");
        return -1;
    }

    // Connect to the server
    if (connect(sock, (struct sockaddr *)&serv_addr, sizeof(serv_addr)) < 0) {
        printf("\nConnection Failed \n");
        return -1;
    }

    printf("Connected to server.\n");

    // Input student details
    printf("Enter Student ID: ");
    scanf("%d", &student.stu_id);
    printf("Enter Name: ");
    scanf("%s", student.name);
    printf("Enter Age: ");
    scanf("%d", &student.age);
    printf("Enter CGPA: ");
    scanf("%f", &student.cgpa);

    // Send student details to server
    send(sock, &student, sizeof(Student), 0);

    close(sock);
    return 0;
}

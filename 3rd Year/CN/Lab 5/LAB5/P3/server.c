#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define MAX_CLIENTS 10
#define PORT 8080

typedef struct {
    int S_ID;
    char Name[50];
    int Age;
    float CGPA;
} Student;

int compare_students(const void *a, const void *b) {
    Student *studentA = (Student *)a;
    Student *studentB = (Student *)b;
    if (studentA->CGPA < studentB->CGPA) return -1;
    if (studentA->CGPA > studentB->CGPA) return 1;
    return 0;
}

int main() {
    int server_fd, new_socket;
    struct sockaddr_in address;
    int opt = 1;
    int addrlen = sizeof(address);
    Student students[MAX_CLIENTS];
    int student_count = 0;

    // Creating socket file descriptor
    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) == 0) {
        perror("socket failed");
        exit(EXIT_FAILURE);
    }

    // Forcefully attaching socket to the port 8080
    if (setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR | SO_REUSEPORT, &opt, sizeof(opt))) {
        perror("setsockopt");
        exit(EXIT_FAILURE);
    }
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(PORT);

    // Forcefully attaching socket to the port 8080
    if (bind(server_fd, (struct sockaddr *)&address, sizeof(address)) < 0) {
        perror("bind failed");
        exit(EXIT_FAILURE);
    }
    if (listen(server_fd, 3) < 0) {
        perror("listen");
        exit(EXIT_FAILURE);
    }

    printf("Server is listening on port %d...\n", PORT);

    while (student_count < MAX_CLIENTS) {
        if ((new_socket = accept(server_fd, (struct sockaddr *)&address, (socklen_t*)&addrlen)) < 0) {
            perror("accept");
            exit(EXIT_FAILURE);
        }

        read(new_socket, &students[student_count], sizeof(Student));
        printf("Received student details from client\n");
        student_count++;

        close(new_socket);

        // Sort and display after each new student
        qsort(students, student_count, sizeof(Student), compare_students);
        
        printf("\nSorted Student Details (by CGPA):\n");
        for (int i = 0; i < student_count; i++) {
            printf("S_ID: %d, Name: %s, Age: %d, CGPA: %.2f\n", 
                   students[i].S_ID, students[i].Name, students[i].Age, students[i].CGPA);
        }
        printf("\n") ;
    }

    return 0;
}

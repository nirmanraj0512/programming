// udp_client.c
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <arpa/inet.h>
#include <unistd.h>

#define SERVER_IP "127.0.0.1" 
#define SERVER_PORT 12345     
#define BUFFER_SIZE 1024     

int main() {
    int client_socket;
    struct sockaddr_in server_addr;
    char buffer[BUFFER_SIZE];

    client_socket = socket(AF_INET, SOCK_DGRAM, 0);
    if (client_socket < 0) {
        perror("Socket creation failed");
        exit(EXIT_FAILURE);
    }


    memset(&server_addr, 0, sizeof(server_addr));
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(SERVER_PORT);
    server_addr.sin_addr.s_addr = inet_addr(SERVER_IP);


    char account_number[20], account_name[50];
    char balance[20], age[5];

    printf("Enter Account Number: ");
    fgets(account_number, sizeof(account_number), stdin);
    printf("Enter Account Name: ");
    fgets(account_name, sizeof(account_name), stdin);
    printf("Enter Balance: ");
    fgets(balance, sizeof(balance), stdin);
    printf("Enter Age: ");
    fgets(age, sizeof(age), stdin);


    snprintf(buffer, sizeof(buffer), "Account Number: %sAccount Name: %sBalance: %sAge: %s",
             account_number, account_name, balance, age);


    sendto(client_socket, buffer, strlen(buffer), 0, (struct sockaddr*)&server_addr, sizeof(server_addr));
    printf("Bank details sent to the server.\n");

    close(client_socket);
    return 0;
}

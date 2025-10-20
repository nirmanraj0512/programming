#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/types.h>
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#define PORT 7240

int main() {
    int sockfd;
    struct sockaddr_in client ,server;
    sockfd = socket(PF_INET, SOCK_DGRAM, 0);
    if (sockfd == -1)
        printf("Socket Creation Failed\n");

    client.sin_family = AF_INET;
    client.sin_port = htons(PORT);
    client.sin_addr.s_addr = inet_addr("127.0.0.1");
    memset(&(client.sin_zero), '\0', 8);

    int b = bind(sockfd, (const struct sockaddr *)&client, sizeof(client));
    if (b == -1)
        printf("Socket Binding Failed\n");

    server.sin_family = AF_INET;
    server.sin_port = htons(7350);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");
    memset(&(server.sin_zero), '\0', 8);

    int number1,number2,operation;
    // Input number
    printf("Enter Number 1: ");
    scanf("%d", &number1);
     printf("Enter Number 2: ");
    scanf("%d", &number2);
    //Enter the operation you want to do
    printf("Enter the Operation you wabt to Do In Range of (1,4)\n");
    printf("1: Addition\n");
    printf("2: Substraction\n");
    printf("3: Multiplication\n");
    printf("4: Division\n");
    scanf("%d",&operation);

    // Send number and Operation  to server
    sendto(sockfd, &number1, sizeof(number1), 0, (struct sockaddr *)&server_addr, sizeof(server_addr));
    sendto(sockfd, &number2, sizeof(number2), 0, (struct sockaddr *)&server_addr, sizeof(server_addr));
    sendto(sockfd, &operation, sizeof(operation), 0, (struct sockaddr *)&server_addr, sizeof(server_addr));


    return 0;
}

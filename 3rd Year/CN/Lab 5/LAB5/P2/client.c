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
    struct sockaddr_in client, server;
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

    int n;
    printf("Enter Size of Array: ");
    scanf("%d", &n);
    printf("\n");

    int arr[n];
    printf("Enter Numbers: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    sendto(sockfd, &arr, sizeof(arr), 0, (const struct sockaddr *)&server, sizeof(server));
    sendto(sockfd, &n, 4, 0, (const struct sockaddr *)&server, sizeof(server));

    printf("Check server for sorted array\n");

    return 0;
}

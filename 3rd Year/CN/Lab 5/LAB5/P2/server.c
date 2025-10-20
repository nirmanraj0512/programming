#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/types.h>
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#define PORT 7350

int main() {
    int sockfd;
    struct sockaddr_in server, client;
    sockfd = socket(PF_INET, SOCK_DGRAM, 0);
    if (sockfd == -1)
        printf("Socket Creation Failed\n");

    server.sin_family = AF_INET;
    server.sin_port = htons(PORT);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");
    memset(&(server.sin_zero), '\0', 8);

    int b = bind(sockfd, (struct sockaddr *)&server, sizeof(struct sockaddr_in));
    if (b == -1)
        printf("Socket Binding Failed\n");

    int arr[10], n, temp;
    int s = sizeof(client);
    recvfrom(sockfd, &arr, sizeof(arr), 0, (struct sockaddr *)&client, &s);
    recvfrom(sockfd, &n, 4, 0, (struct sockaddr *)&client, &s);

    printf("Array Received: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Bubble Sort
    int swap = 1;
    while(swap == 1) {
        swap = 0;
        for (int i = 0; i < n-1; i++) {
            if(arr[i] > arr[i+1]) {
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;  
                swap = 1;
            }
        }
    }


    printf("Sorted Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}

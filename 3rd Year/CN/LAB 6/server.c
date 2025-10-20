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
    socklen_t client_len = sizeof(struct sockaddr_in);
    sockfd = socket(PF_INET, SOCK_DGRAM, 0);
    if (sockfd == -1)
        printf("Socket Creation Failed\n");

    server.sin_family = AF_INET;
    server.sin_port = htons(PORT);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");
    memset(&(server.sin_zero), '\0', 8);

    int b = bind(sockfd, (struct sockaddr *)&server, sizeof(struct sockaddr_in));
    if (b == -1){
         printf("Socket Binding Failed\n");
    }
       
    int number1,number2,operation;
    // Receive number from client1
    recvfrom(sockfd, &number1, sizeof(number1), 0, (struct sockaddr *)&client, &client_len);
    printf("Received from client: %d\n", number1);
    recvfrom(sockfd, &number2, sizeof(number2), 0, (struct sockaddr *)&client, &client_len);
    printf("Received from client1: %d\n", number2);
    recvfrom(sockfd, &operation, sizeof(operation), 0, (struct sockaddr *)&client, &client_len);
    printf("Received from client1: %d\n", operation);


    //Perform Calculation
    if(operation==1){
        int sum=number1+number2;
        printf("The Sum is %d\n",sum);
    }
    else if(operation==2){
        if(number1>number2){
            int sub=number1-number2;
            printf("Number 1 is greater so Num1-Num2 is %d\n",sub);
        }
        else{
            int sub=number2-number1;
            printf("Number 2 is greater so Num2-Num1 is %d\n",sub);
        }
    }
    else if(operation==3){
        int product=number1*number2;
        printf("The Product of two Number is %d\n",product);
    }
    else if(operation==4){
        if(number1>number2){
            float div=number1/number2;
            printf("Number 1 is greater so Num1/Num2 is %f\n",div);
        }
        else{
            float div=number2/number1;
            printf("Number 2 is greater so Num2/Num1 is %f\n",div);
        }
    }
    else{
        printf("Wrong Operation.");
    }

    return 0;
}

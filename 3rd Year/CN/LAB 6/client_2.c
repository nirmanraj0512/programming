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
char buffer[100], message[100];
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
int n, len = sizeof(client);
while (1) {
n = recvfrom(sockfd, (char *)buffer, 100, 0, (struct sockaddr *)&client, &len);
buffer[n] = '\0';
printf("Message from the Client: %s\n", buffer);
if (strcmp(buffer, "Quit") == 0) {
sendto(sockfd, "Quit", strlen("Quit"), 0, (const struct sockaddr *)&client, len);
return 0;
}
printf("Enter Your Message: ");
scanf("%[^\n]s", message);
`getchar();
sendto(sockfd, message, strlen(message), 0, (const struct sockaddr *)&client, len);
}
return 0;
}
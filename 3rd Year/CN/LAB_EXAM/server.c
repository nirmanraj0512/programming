#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

void reverseString(char *str) {
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main() {
    int server_sock, client_sock, c;
    struct sockaddr_in server, client;
    char client_message[2000];
    server_sock = socket(AF_INET, SOCK_STREAM, 0);
    if (server_sock == -1) {
        printf("Could not create socket");
        return 1;
    }
    puts("Socket created");
    server.sin_family = AF_INET;
    server.sin_addr.s_addr = INADDR_ANY;
    server.sin_port = htons(8888);

    if (bind(server_sock, (struct sockaddr *)&server, sizeof(server)) < 0) {
        perror("Bind failed");
        return 1;
    }
    puts("Bind done");

    listen(server_sock, 3);


    puts("Waiting for incoming connections...");
    c = sizeof(struct sockaddr_in);
    client_sock = accept(server_sock, (struct sockaddr *)&client, (socklen_t *)&c);
    if (client_sock < 0) {
        perror("Accept failed");
        return 1;
    }
    puts("Connection accepted");

    while (recv(client_sock, client_message, 2000, 0) > 0) {
 
        reverseString(client_message);


        printf("Reversed string: %s\n", client_message);

        memset(client_message, 0, sizeof(client_message));
    }

    if (client_sock == 0) {
        puts("Client disconnected");
    } else if (client_sock == -1) {
        perror("Recv failed");
    }

    close(client_sock);
    close(server_sock);
    return 0;
}

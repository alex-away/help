#include<bits/stdc++.h>
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#include<unistd.h>

using namespace std;

int main() {

    int c_socket;
    sockaddr_in s_address;

    c_socket = socket(AF_INET, SOCK_STREAM, 0);

    s_address.sin_family = AF_INET;
    s_address.sin_port = htons(8080);
    s_address.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(c_socket, (struct sockaddr *)&s_address, sizeof(s_address));

    const char * message = "hi from client";
    send(c_socket, message, strlen(message), 0);

    char buffer[1024] = {0};
    read(c_socket, buffer, sizeof(buffer));

    cout << "received: " << buffer << endl;

    close(c_socket);

    return 0;
}
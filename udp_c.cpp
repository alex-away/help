#include<bits/stdc++.h>
#include<arpa/inet.h>
#include<sys/socket.h>
#include<unistd.h>
#include<netinet/in.h>

using namespace std;

int main() {

    int c_socket;
    sockaddr_in s_address;
    socklen_t s_length = sizeof(s_address);

    c_socket = socket(AF_INET, SOCK_DGRAM, 0);

    s_address.sin_family = AF_INET;
    s_address.sin_port = htons(8080);
    s_address.sin_addr.s_addr = inet_addr("127.0.0.1");

    const char* message = "hi from client";

    sendto(c_socket, message, strlen(message), 0, (struct sockaddr *)&s_address, s_length);

    char buff[1024] = {0};

    recvfrom(c_socket, buff, sizeof(buff), 0, (struct sockaddr *)&s_address, &s_length);

    cout << "received: " << buff  << endl;

    close(c_socket);

    return 0;
}
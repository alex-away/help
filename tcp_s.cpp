#include<bits/stdc++.h>
#include<netinet/in.h>
#include<sys/socket.h>
#include<unistd.h>

using namespace std;

int main() {

    int s_socket, c_socket;
    sockaddr_in s_address, c_address;
    socklen_t c_length = sizeof(c_address);

    s_socket = socket(AF_INET, SOCK_STREAM, 0);

    s_address.sin_family = AF_INET;
    s_address.sin_port = htons(8080);
    s_address.sin_addr.s_addr = INADDR_ANY;

    bind(s_socket, (struct sockaddr *)&s_address, sizeof(s_address));

    listen(s_socket, 5);

    cout << "server listening on 8080" << endl;

    c_socket = accept(s_socket, (struct sockaddr *)&c_address, &c_length);

    char buffer[1024] = {0};
    read(c_socket, buffer, sizeof(buffer));

    cout << "received: " << buffer << endl;

    send(c_socket, buffer, strlen(buffer), 0);

    close(c_socket);
    close(s_socket);
}
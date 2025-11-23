#include<bits/stdc++.h>
#include<unistd.h>
#include<sys/socket.h>
#include<netinet/in.h>

using namespace std;

int main() {

    int s_socket;
    sockaddr_in s_address, c_address;
    socklen_t c_length = sizeof(c_address);

    s_socket = socket(AF_INET, SOCK_DGRAM, 0);

    s_address.sin_family = AF_INET;
    s_address.sin_port = htons(8080);
    s_address.sin_addr.s_addr = INADDR_ANY;

    bind(s_socket, (struct sockaddr *)&s_address, sizeof(s_address));

    cout << "udp server on 8080" << endl;

    char buff[1024] = {0};

    recvfrom(s_socket, buff, sizeof(buff), 0, (struct sockaddr *)&c_address, &c_length);

    cout << "received: " << buff << endl;

    sendto(s_socket, buff, strlen(buff), 0, (struct sockaddr *)&c_address, c_length);

    close(s_socket);
    
    return 0;
}
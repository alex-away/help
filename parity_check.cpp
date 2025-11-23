#include<bits/stdc++.h>
using namespace std;

char calculateParityBit(string data, char type) {
    
    int oneCnt = count(data.begin(), data.end(), '1');

    if (type == 'e') {
        return (oneCnt % 2 == 0) ? '0' : '1';
    } else {
        return (oneCnt % 2 == 0) ? '1' : '0';
    }
}

int main() {

    string data;
    char type;

    // sender side
    char parity_bit = calculateParityBit(data, type);

    string transmitted_data = data + parity_bit;

    // receiver side;
    string received_data;

    string payload = received_data.substr(0, received_data.size()-1);
    char calculated_bit = calculateParityBit(payload, type);

    if (calculated_bit == received_data.back()) {
        // nice
    } else {
        // not nice
    }
}
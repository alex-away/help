#include<bits/stdc++.h>
using namespace std;

string calculateCRC(string dividend, string divisor) {

    string remainder = dividend;

    for (int i = 0; i <= remainder.length() - divisor.length(); i++) {
        if (remainder[i] == '1') {
            for (int j = 0; j < divisor.length(); j++) {
                remainder[i+j] = (remainder[i+j] == divisor[j]) ? '0' : '1';
            }
        }
    }

    return remainder.substr(dividend.length() - divisor.length() + 1);
}

int main() {

    // sender side

    string codeword, generator;

    string dividend = codeword + string(generator.length()-1, '0');

    string checksum = calculateCRC(dividend, generator);

    cout << codeword + checksum << endl;

    // receiver side

    string payload;

    string checksum_rcv = calculateCRC(payload, generator);

    bool allZero = true;
    for (char c : checksum_rcv) {
        if (c == '1') {
            allZero = false;
            break;
        }
    }

    if (allZero) {
        cout << "correct data" << payload.substr(0, payload.length() - checksum.length());
    } else {
        cout << "errorneous transmission" << endl;
    }
}
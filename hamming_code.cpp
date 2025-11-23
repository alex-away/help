#include<bits/stdc++.h>
using namespace std;

int main() {

    string m_str;
    int m = m_str.length();

    int r = 1;
    while (m + r + 1 > (1 << r)) {
        r++;
    }

    int n = m+r;

    vector<int> codeword(n+1, 0);

    int j = 0;
    reverse(m_str.begin(), m_str.end());

    // insert data bits
    for (int i = 1; i <= n; i++) {

        if ((i & (i-1)) != 0) {
            codeword[i] = m_str[j++] - '0';
        }
    }

    // calculate parity bits using even parity
    for (int i = 0; i < r; i++) {

        int r_pos = (1 << i);

        int one_cnt = 0;

        for (int j = 1; j <= n; j++) {

            if ((j & r_pos) != 0) {
                one_cnt += codeword[j];
            }
        }

        if (one_cnt & 1) {
            codeword[r_pos] = 1;
        }
    }

    // print codeword

    // receiver side
    string n_str_rcv;
    int n_rcv = n_str_rcv.length();

    int r_rcv = 0;
    while (n_rcv >= (1 << r_rcv)) {
        r_rcv++;
    }

    vector<int> codeword_rcv(n_rcv+1, 0);
    for (int i = 1; i <= n; i++) {
        codeword_rcv[i] = n_str_rcv[i-1] - '0';
    }
    
    int error_pos = 0;
    for (int i = 0; i < r; i++) {

        int r_pos = (1 << i);
        int one_cnt = 0;

        for (int j = 1; j <= n_rcv; j++) {
            
            if ((j & r_pos) != 0) {
                one_cnt += codeword_rcv[j];
            }
        }

        if (one_cnt & 1) {
            error_pos += r_pos;
        }
    }

    if (error_pos == 0) {
        cout << "no error";
    } else {
        cout << "error ahe at: " << error_pos << endl;
        codeword_rcv[error_pos] = 1 - codeword_rcv[error_pos];
        cout << "corrected print: ";
    }
    for (int i = n; i >= 1; i++) {
        if ((i & (i-1)) != 0) {
            cout << codeword_rcv[i] << " ";
        }
    }
    cout << endl;
}
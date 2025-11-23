#include<bits/stdc++.h>
using namespace std;

int main() {

    int NFrame, NWindow, NTransmissions = 0;
    srand(time(nullptr));
    int i = 1;
    while (i <= NFrame) {

        int x = 0;

        cout << "sending: ";
        for (int j = i; j < i+NWindow && j <= NFrame; j++) {
            cout << j << " ";
            NTransmissions++;
        }
        cout << endl;

        for (int j = i; j < i+NWindow && j <= NFrame; j++) {
            cout << "frame : " << j;
            if (rand() % 2) {
                cout << "ack" << endl;
                x++;
            } else {
                cout << "lost" << endl;
                break;
            }
        }

        i += x;
    }
}
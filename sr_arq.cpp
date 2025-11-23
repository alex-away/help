#include<bits/stdc++.h>
using namespace std;

int main() {

    int NFrame, NWindow, NTransmission = 0;
    srand(time(nullptr));
    int windowStart = 1, nextExpected = 1;
    vector<int> received(NFrame + 1, 0), acked(NFrame + 1, 0);

    while (windowStart <= NFrame)
    {
        cout << "sending: ";
        for (int i = windowStart; i < windowStart + NWindow && i <= NFrame; i++) {
            if (!acked[i]) {
                cout << i << " ";
                NTransmission++;
            }
        }

        for (int i = windowStart; i < windowStart + NWindow && i <= NFrame; i++) {
            if (!acked[i]) {
                cout << "frame: " << i;
                if (rand() % 2) {
                    cout << "ack";
                    received[i] = acked[i] = true;
                } else {
                    cout << "lost";
                }
            }
        }

        while (nextExpected <= NFrame && received[nextExpected]) {
            nextExpected++;
        }

        cout << "buffered: ";
        bool isBuffered = false;
        for (int i = nextExpected; i <= NFrame; i++) {
            if (received[i]) {
                isBuffered = true;
                cout << i << " ";
            }
        }
        if (!isBuffered) cout << "none";
        cout << endl;

        while (windowStart <= NFrame && acked[windowStart]) {
            windowStart++;
        }
    }
    
}
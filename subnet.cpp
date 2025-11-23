#include<bits/stdc++.h>
using namespace std;

vector<int> subnetMaskCalc(int networkBits) {

    vector<int> mask(4, 0);
    for (int i = 0; i < 4; i++) {
        if (networkBits >= 8) {
            mask[i] = 255;
            networkBits -= 8;
        } else {
            mask[i] = 256 - (1 << (8 - networkBits));
            networkBits = 0;
        }
    }

    return mask;
}

int hostBitCalc(int hosts) {

    int bits = 0;
    while ((1 << bits) - 2 < hosts) {
        bits++;
    }

    return bits;
}

int main() {

    vector<int> ip(4);
    int hosts;

    int hostBits = hostBitCalc(hosts);
    int networkBits = 32 - hostBits;

    vector<int> subnetMask = subnetMaskCalc(networkBits);

    int usableIPs = (1 << hostBits) - 2;

    vector<int> networkAddress(4, 0), broadcastAddress(4, 0), firstUsableIP(4, 0), lastUsableIP(4, 0), wildcard(4, 0);

    for (int i = 0; i < 4; i++) {

        networkAddress[i] = ip[i] & subnetMask[i];
        firstUsableIP[i] = networkAddress[i];

        wildcard[i] = 255 - subnetMask[i];

        broadcastAddress[i] = networkAddress[i] | wildcard[i];
        lastUsableIP[i] = broadcastAddress[i];
    }

    firstUsableIP[3]++;
    lastUsableIP[3]--;

}
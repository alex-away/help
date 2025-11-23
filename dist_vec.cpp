#include<bits/stdc++.h>
using namespace std;

int main() {

    int n;

    vector<vector<int>> cost(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;
            cost[i][j] = (x < 0) ? INT_MAX : x;
        }
    }

    vector<vector<int>> dist(n, vector<int>(n, INT_MAX));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dist[i][j] = cost[i][j];
        }
        dist[i][i] = 0;
    }

    bool changed;
    for (int iter = 0; iter < n-1; iter++) {

        changed = false;
        for (int u = 0; u < n; u++) {
            for (int v = 0; v < n; v++) {
                if (dist[u][v] == INT_MAX) continue;
    
                for (int dest = 0; dest < n; dest++) {
                    if (dist[v][dest] == INT_MAX) continue;
    
                    int newd = dist[u][v] + dist[v][dest];
                    if (newd < dist[u][dest]) {
                        changed = true;
                        dist[u][dest] = newd;
                    }
                }
            }
    
        }
        if (not changed) break;
    }

    for (int i = 0; i < n; i++) {
        cout << "distance from router-" << i << " ";
        for (int j = 0; j < n; j++) {
            cout << "to router-" << j << " is: " << ((dist[i][j] == INT_MAX) ? "INF" : to_string(dist[i][j])) << endl;
        }
    }
}
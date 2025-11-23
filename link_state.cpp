#include<bits/stdc++.h>
using namespace std;

const int INF = 9999;

void dijkstra(vector<vector<int>> cost, int src, vector<int>& dist, vector<int>& prev) {

    int n = cost.size();
    vector<bool> visited(n, false);
    dist.assign(n, INF);
    prev.assign(n, -1);
    dist[src] = 0;

    for (int i = 0; i < n; i++) {

        int u = -1, best = INF;
        for (int j = 0; j < n; j++) {
            if (!visited[j] and dist[j] < best) {
                best = dist[j];
                u = j;
            }
        }

        if (u == -1) break;

        visited[u] = true;
        for (int v = 0; v < n; v++) {
            if (!visited[v] and cost[u][v] != INF and dist[u] + cost[u][v] < dist[v]) {
                dist[v] = dist[u] + cost[u][v];
                prev[v] = u;
            }
        }
    }
}

int main() {

    // routers
    int n, cur;

    // cost matrix [already provided to all routers]
    vector<vector<int>> cost(n, vector<int>(n));
    vector<int> prev, dist, path;

    for (int src = 0; src < n; src++) {

        dijkstra(cost, src, dist, prev);
        
        cout << "router " << src << " to " << endl;
        for (int v = 0; v < n; v++) {
            
            cout << "\trouter " << v << " is " << dist[v] << " ";
            cur = v;
            path.clear();

            while (cur != -1) {
                path.push_back(cur);
                if (src == cur) break;
                cur = prev[cur];
            }

            reverse(path.begin(), path.end());

            cout << "(";
            for (int i = 0; i < path.size(); i++) {
                if (i) cout << "->";
                cout << path[i];
            }
            cout << ")" << endl;

        }

    }
}
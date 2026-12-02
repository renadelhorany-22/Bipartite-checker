#include <iostream>
#include <vector>
#include <queue>

using namespace std;

bool isBipartite(int V, const vector<vector<int>>& adj) {
    vector<int> color(V, -1);

    for (int start = 0; start < V; start++) {
        if (color[start] != -1) continue;

        queue<int> q;
        q.push(start);
        color[start] = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                } else if (color[v] == color[u]) {
                    return false;
                }
            }
        }
    }
    return true;
}

int main() {
    int V1 = 4;
    vector<vector<int>> adj1(V1);
    adj1[0] = {1, 3};
    adj1[1] = {0, 2};
    adj1[2] = {1, 3};
    adj1[3] = {0, 2};

    cout << "Graph 1 is Bipartite: " << (isBipartite(V1, adj1) ? "Yes" : "No") << "\n";

    int V2 = 3;
    vector<vector<int>> adj2(V2);
    adj2[0] = {1, 2};
    adj2[1] = {0, 2};
    adj2[2] = {0, 1};

    cout << "Graph 2 is Bipartite: " << (isBipartite(V2, adj2) ? "Yes" : "No") << "\n";

    return 0;
}

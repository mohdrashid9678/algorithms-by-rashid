#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void bfs(int start, int target, int n, const vector<vector<int>>& adj) {
    vector<int> parent(n + 1, 0);
    queue<int> q;

    q.push(start);
    parent[start] = -1; 

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u == target) break;

        for (int v : adj[u]) {
            if (parent[v] == 0) { // If v is unvisited
                parent[v] = u;   
                q.push(v);
            }
        }
    }

    if (parent[target] == 0) {
        cout << "IMPOSSIBLE\n";
        return;
    }

    vector<int> path;
    for (int curr = target; curr != -1; curr = parent[curr]) {
        path.push_back(curr);
    }

    reverse(path.begin(), path.end());

    cout << path.size() << "\n";
    for (int node : path) {
        cout << node << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs(1, n, n, adj);
    return 0;
}
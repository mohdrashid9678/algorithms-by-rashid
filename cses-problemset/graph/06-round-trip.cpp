#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int cycle_start = -1, cycle_end = -1;

bool dfs(int u, int p, const vector<vector<int>>& adj, vector<bool>& visited, vector<int>& parent) {
    visited[u] = true;
    parent[u] = p;

    for (int v : adj[u]) {
        if (v == p) continue; // Ignore the edge we just came from!

        if (visited[v]) {
            cycle_start = v;
            cycle_end = u;
            return true;
        }

        if (dfs(v, u, adj, visited, parent)) {
            return true; 
        }
    }
    return false;
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n + 1, false);
    vector<int> parent(n + 1, -1);


    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            if (dfs(i, -1, adj, visited, parent)) {
                break; // Stop as soon as we find any cycle
            }
        }
    }

    if (cycle_start == -1) {
        cout << "IMPOSSIBLE\n";
        return;
    }

    vector<int> cycle;
    cycle.push_back(cycle_start);
    for (int curr = cycle_end; curr != cycle_start; curr = parent[curr]) {
        cycle.push_back(curr);
    }
    cycle.push_back(cycle_start); 

    cout << cycle.size() << "\n";
    for (int city : cycle) {
        cout << city << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}
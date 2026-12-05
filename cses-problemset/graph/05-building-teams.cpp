#include <iostream>
#include <vector>

using namespace std;

bool dfs(int u, int current_team, const vector<vector<int>>& adj, vector<int>& team) {
    team[u] = current_team;

    for (int v : adj[u]) {
        if (team[v] == 0) {
            if (!dfs(v, 3 - current_team, adj, team)) {
                return false;
            }
        } else if (team[v] == team[u]) {
            return false;
        }
    }
    return true;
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

    vector<int> team(n + 1, 0); // 0 = unassigned, 1 = Team 1, 2 = Team 2
    for (int i = 1; i <= n; i++) {
        if (team[i] == 0) {
            if (!dfs(i, 1, adj, team)) {
                cout << "IMPOSSIBLE\n";
                return;
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << team[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}
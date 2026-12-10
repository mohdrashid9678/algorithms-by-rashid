#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<array<ll, 3>> edges(m);
    vector<vector<int>> g(n + 1), rg(n + 1);
    for (auto &[a, b, x] : edges) {
        cin >> a >> b >> x;
        x = -x;                 // negate: max score -> shortest path
        g[a].push_back(b);
        rg[b].push_back(a);
    }

    // BFS reachability
    auto bfs = [&](int src, const vector<vector<int>> &adj) {
        vector<char> vis(n + 1, 0);
        queue<int> q;
        q.push(src);
        vis[src] = 1;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : adj[u])
                if (!vis[v]) { vis[v] = 1; q.push(v); }
        }
        return vis;
    };

    vector<char> fromStart = bfs(1, g);   // reachable from 1
    vector<char> toEnd     = bfs(n, rg);  // can reach n

    const ll INF = LLONG_MAX / 4;
    vector<ll> dist(n + 1, INF);
    dist[1] = 0;

    for (int it = 1; it <= n; it++) {
        bool changed = false;
        for (auto &[a, b, x] : edges) {
            if (!fromStart[a] || !toEnd[b]) continue;
            if (dist[a] != INF && dist[a] + x < dist[b]) {
                dist[b] = dist[a] + x;
                changed = true;
                if (it == n) {
                    cout << -1 << "\n";
                    return;
                }
            }
        }
        if (!changed) break;
    }

    cout << -dist[n] << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
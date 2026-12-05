
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<ll, int>;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<pii>> adj(n);

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u - 1].push_back({w, v - 1});
    }

    vector<ll> dist(n, LLONG_MAX);
    dist[0] = 0;

    // {distance, node}
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, 0});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;

        for (auto [w, v] : adj[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }

    for (auto d : dist) {
        cout << d << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}

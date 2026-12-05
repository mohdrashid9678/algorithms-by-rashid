
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<ll, int>;
const long long INF = 1e18+9;

void solve() {
    int n, m, q;
    cin >> n >> m >>q;

    vector<vector<pii>> adj(n);
    vector<vector<ll>> dist(n, vector<ll>(n, INF));
    for(int i=0; i<n; i++){
        dist[i][i] =0;
    }

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;

        adj[u - 1].push_back({w, v - 1});
        dist[u-1][v-1]= min(dist[u-1][v-1], 1LL* w);
        dist[v-1][u-1]= min(dist[v-1][u-1], 1LL* w);
    }

    

    for(int k=0; k <n; k++){
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(dist[i][k] !=INF && dist[k][j] != INF){
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }

    for(int i=0; i<q; i++){
        int a, b;
        cin >> a >> b;
        long long minD = dist[a-1][b-1];
        if(minD !=INF){
            cout << minD << "\n";
        }else{
            cout << -1 << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}

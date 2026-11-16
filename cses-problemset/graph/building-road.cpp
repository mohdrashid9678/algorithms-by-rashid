#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

struct DSU {
    vector<int> parent;
    DSU(int n) {
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0); 
    }

    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]); 
    }

    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;

    DSU dsu(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        dsu.unite(u, v);
    }

    // Every component has exactly one root where find(i) == i
    vector<int> reps;
    for (int i = 1; i <= n; i++) {
        if (dsu.find(i) == i) {
            reps.push_back(i);
        }
    }

    cout << reps.size() - 1 << "\n";
    for (size_t i = 0; i + 1 < reps.size(); i++) {
        cout << reps[i] << " " << reps[i + 1] << "\n";
    }

    return 0;
}
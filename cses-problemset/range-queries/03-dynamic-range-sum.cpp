#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

vector<ll> arr;
vector<ll> tree;

void build(int node, int l, int r) {
    if (l == r) {
        tree[node] = arr[l];
        return;
    }
    int mid = l + (r - l) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    tree[node] = tree[2 * node] + tree[2 * node + 1];
}

void update(int node, int l, int r, int idx, ll val) {
    if (l == r) {
        tree[node] = val;
        return;
    }
    int mid = l + (r - l) / 2;
    if (idx <= mid) {
        update(2 * node, l, mid, idx, val);       // Go left
    } else {
        update(2 * node + 1, mid + 1, r, idx, val); // Go right
    }
    // Recalculate current node's sum on the way back up
    tree[node] = tree[2 * node] + tree[2 * node + 1];
}

ll query(int node, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) {
        return 0;
    }
    if (ql <= l && r <= qr) {
        return tree[node];
    }
    int mid = l + (r - l) / 2;
    ll left_sum = query(2 * node, l, mid, ql, qr);
    ll right_sum = query(2 * node + 1, mid + 1, r, ql, qr);
    return left_sum + right_sum;
}

void solve() {
    int n, q;
    cin >> n >> q;

    arr.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    tree.assign(4 * n, 0);
    build(1, 0, n - 1);

    for (int i = 0; i < q; i++) {
        int type;
        cin >> type;
        if (type == 1) {
            int k;
            ll u;
            cin >> k >> u;
            k--; // Convert 1-based index k to 0-based
            update(1, 0, n - 1, k, u);
        } else {
            int a, b;
            cin >> a >> b;
            a--; b--; // Convert 1-based range [a, b] to 0-based
            cout << query(1, 0, n - 1, a, b) << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}
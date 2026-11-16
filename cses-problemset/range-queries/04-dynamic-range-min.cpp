
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll INF = LLONG_MAX;

vector<ll> tree;
vector<ll> input;

void build(int node, int l, int r) {
    if (l == r) {
        tree[node] = input[l];
        return;
    }

    int mid = l + (r - l) / 2;

    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);

    tree[node] = min(tree[2 * node], tree[2 * node + 1]);
}

void update(int node, int l, int r, int idx, ll val) {
    if (l == r) {
        tree[node] = val;
        return;
    }

    int mid = l + (r - l) / 2;

    if (idx <= mid) {
        update(2 * node, l, mid, idx, val);
    } else {
        update(2 * node + 1, mid + 1, r, idx, val);
    }

    tree[node] = min(tree[2 * node], tree[2 * node + 1]);
}

ll query(int node, int l, int r, int ql, int qr) {

    // No overlap
    if (qr < l || ql > r) {
        return INF;
    }

    // Complete overlap
    if (ql <= l && r <= qr) {
        return tree[node];
    }

    // Partial overlap
    int mid = l + (r - l) / 2;

    return min(
        query(2 * node, l, mid, ql, qr),
        query(2 * node + 1, mid + 1, r, ql, qr)
    );
}

void solve() {
    int n, q;
    cin >> n >> q;

    input.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> input[i];
    }

    tree.resize(4 * n);

    build(1, 0, n - 1);

    while (q--) {
        int type, a;
        ll b;

        cin >> type >> a >> b;

        if (type == 1) {
            update(1, 0, n - 1, a - 1, b);
        } else {
            cout << query(1, 0, n - 1, a - 1, (int)b - 1) << '\n';
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}

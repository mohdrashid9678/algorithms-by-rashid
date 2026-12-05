#include<bits/stdc++.h>
using namespace std;

vector<int> tree;
vector<int> input;

void buildTree(int node, int l, int r){
    if(l==r){
        tree[node] = input[l];
        return;
    }

    int mid = l + (r -l )/2;
    buildTree(2*node, l, mid);
    buildTree(2*node+1, mid+1, r);
    tree[node] = tree[2*node] ^ tree[2*node +1];
}

int query(int node, int l, int r, int ql, int qr){
    if(qr <l || ql > r){
        return 0;
    }
    if(ql <= l && qr >= r){
        return tree[node];
    }
    int mid = l + (r - l)/2;

    return query(2*node, l, mid, ql, qr ) ^ query(2*node+1, mid+1, r, ql, qr);
}

void solve() {
    int n, q;
    cin >> n >> q;
    input.resize(n);
    tree.resize(4*n);
    for(int i=0; i<n; i++){
        cin >> input[i];
    }

    buildTree(1, 0, n-1);
    for(int i=0; i<q; i++){
        int a, b;
        cin >> a >> b;
        cout << query(1, 0, n-1, a-1, b-1) << "\n";
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
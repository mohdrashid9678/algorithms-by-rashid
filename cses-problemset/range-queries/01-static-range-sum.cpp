#include <iostream>
#include <vector>

using namespace std;
using ll = long long;

void solve() {
    int n, q;
    cin >> n >> q;
    vector<ll> prefixSum(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        ll x;
        cin >> x;
        prefixSum[i] = prefixSum[i - 1] + x;
    }

    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        cout << prefixSum[b] - prefixSum[a - 1] << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
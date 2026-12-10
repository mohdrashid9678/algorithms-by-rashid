#include<bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;
    for (long long k = 1; k <= n; k++) {
        long long sq = k * k;
        long long total = sq * (sq - 1) / 2;
        long long attack = 4 * (k - 1) * (k - 2);
        cout << total - attack << "\n";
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


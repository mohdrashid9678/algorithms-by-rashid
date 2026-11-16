
#include<iostream>
#include<vector>
using namespace std;

const int MOD = 1e9 + 7;

int dfs(int i, int prev, int n, int m,
        vector<int>& a,
        vector<vector<int>>& dp) {

    if (i == n) return 1;

    int& ans = dp[i][prev];

    if (ans != -1) return ans;

    ans = 0;

    // Determine the allowed value range
    int lo = max(1, prev - 1);
    int hi = min(m, prev + 1);

    for (int v = lo; v <= hi; v++) {
        if (a[i] != 0 && a[i] != v) continue;
        ans = (ans + dfs(i + 1, v, n, m, a, dp)) % MOD;
    }

    return ans;
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for (int& x : a) cin >> x;

    vector<vector<int>> dp(n, vector<int>(m + 1, -1));

    long long ans = 0;

    if (a[0] == 0) {
        for (int v = 1; v <= m; v++) {
            ans = (ans + dfs(1, v, n, m, a, dp)) % MOD;
        }
    } else {
        ans = dfs(1, a[0], n, m, a, dp);
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
}

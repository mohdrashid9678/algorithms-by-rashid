
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll solve(int i, int j, vector<ll>& a,
         vector<vector<ll>>& dp) {

    if (i == j)
        return a[i];

    if (dp[i][j] != LLONG_MIN)
        return dp[i][j];

    ll takeLeft = a[i] - solve(i + 1, j, a, dp);

    ll takeRight = a[j] - solve(i, j - 1, a, dp);

    return dp[i][j] = max(takeLeft, takeRight);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> a(n);
    for (auto& x : a) cin >> x;

    vector<vector<ll>> dp(
        n, vector<ll>(n, LLONG_MIN)
    );

    ll difference = solve(0, n - 1, a, dp);

    ll total = accumulate(a.begin(), a.end(), 0LL);

    cout << (total + difference) / 2 << '\n';
}

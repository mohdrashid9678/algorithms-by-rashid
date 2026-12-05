
#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

void solve() {
    int a, b;
    cin >> a >> b;

    vector<vector<int>> dp(a + 1, vector<int>(b + 1, INF));

    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= b; j++) {

            // Already a square.
            if (i == j) {
                dp[i][j] = 0;
                continue;
            }

            // horizontal cuts.
            for (int k = 1; k < i; k++) {
                dp[i][j] = min(
                    dp[i][j],
                    1 + dp[k][j] + dp[i - k][j]
                );
            }

            // vertical cuts.
            for (int k = 1; k < j; k++) {
                dp[i][j] = min(
                    dp[i][j],
                    1 + dp[i][k] + dp[i][j - k]
                );
            }
        }
    }

    cout << dp[a][b] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}

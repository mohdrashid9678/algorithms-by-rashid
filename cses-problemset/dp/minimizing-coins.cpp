#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using vi = vector<int>;

const int INF = 1e9;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;
    vi coins(n);
    for (int i = 0; i < n; i++) cin >> coins[i];

    // dp[s] stores the minimum coins needed to make sum 's'
    vi dp(x + 1, INF);
    dp[0] = 0; // Base case: 0 coins needed for sum 0

    for (int sum = 1; sum <= x; sum++) {
        for (int c : coins) {
            if (sum - c >= 0) {
                dp[sum] = min(dp[sum], dp[sum - c] + 1);
            }
        }
    }

    cout << (dp[x] == INF ? -1 : dp[x]) << "\n";
    return 0;
}
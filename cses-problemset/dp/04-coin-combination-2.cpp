#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
using vi = vector<int>;
const int MOD = 1e9 + 7;

const int INF = 1e9;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;
    vi coins(n);
    for (int i = 0; i < n; i++)
        cin >> coins[i];

    // dp[s] stores the number of way to make a sum s
    vi dp(x + 1, 0);
    dp[0] = 1; // Base case: 1 way to make a sum of 0 by not taking any number
    for (int c : coins)
    {
        for (int sum = 1; sum <= x; sum++)
        {
            if (sum - c >= 0)
            {
                dp[sum] += dp[sum - c];
                dp[sum] = dp[sum] % MOD;
            }
        }
    }

    cout << dp[x] << "\n";
    return 0;
}
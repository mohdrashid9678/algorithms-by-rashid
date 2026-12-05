
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> coins(n);
    int sum = 0;

    for (int &coin : coins) {
        cin >> coin;
        sum += coin;
    }

    vector<bool> dp(sum + 1, false);
    dp[0] = true;

    for (int coin : coins) {
        for (int s = sum; s >= coin; s--) {
            dp[s] = dp[s] || dp[s - coin];
        }
    }

    vector<int> ans;

    for (int s = 1; s <= sum; s++) {
        if (dp[s]) {
            ans.push_back(s);
        }
    }

    cout << ans.size() << '\n';

    for (int s : ans) {
        cout << s << " ";
    }

    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
}

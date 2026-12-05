#include<bits/stdc++.h>
using namespace std;

using vi = vector<int>;
const int MOD = 1e9 + 7;

const int INF = 1e9;

void solve() {
    int n;
    cin >> n;
    
    long long totalSum = 1LL * n * (n+1)/2;

    if(totalSum % 2 != 0){
        cout << 0 << "\n";
        return;
    }

    long long halfSum = totalSum/2;
    vi dp(halfSum + 1, 0);
    dp[0] = 1; // Base case: 1 way to make a sum of 0 by not taking any number

    for(int i=1; i<n; i++){
        for(int j=halfSum; j>=i; j--){
            dp[j] += dp[j-i];
            dp[j] = dp[j]%MOD;
        }
    }

    cout <<  dp[halfSum] << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
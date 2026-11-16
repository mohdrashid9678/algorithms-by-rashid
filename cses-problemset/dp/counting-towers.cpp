#include <iostream>
#include <vector>

using namespace std;

long long dfs(int i, int j, int n, vector<vector<int>>& memo){
    if(j >n || i >2) return 0;
    if(i==2 && j==n) return 1;

    if(memo[i][j] != -1){
        return memo[i][j];
    }
    long long ways = 0;
    for(int w=1; w<=2; w++){
        for(int h=1; h<=n; h++){
            ways += dfs(w+i, h+j,n,  memo);
        }
    }
    return memo[i][j] = ways;
}

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> memo(n+1, vector<int>(3, -1));
    cout << dfs(0, 0, n, memo)<< "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
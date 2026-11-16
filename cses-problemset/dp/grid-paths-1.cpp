#include <iostream>
#include <vector>

using namespace std;
using vi = vector<int>;
const int MOD=1e9+7;
int dfs(int i, int j, int n, vector<vector<char>> &grid, vector<vector<int>> & memo){
    if(i >=n || j >=n || grid[i][j]=='*'){
        return 0;
    }
    if(i==n-1 && j==n-1){
        return 1;
    }
    if(memo[i][j] != -1){
        return memo[i][j];
    }
    int leftPaths = dfs(i+1, j, n, grid, memo);
    int rightPaths = dfs(i, j+1, n, grid, memo);
    return memo[i][j]=(leftPaths + rightPaths)% MOD;
}

void solve()
{
    int n;
    cin >> n;
    vector<vector<char>> grid(n, vector<char>(n));
    for (int i = 0; i < n; i++)
    {
    for(int j=0; j<n; j++){
        cin >> grid[i][j];
    }
    }
    vector<vector<int>> memo(n, vector<int>(n, -1));
    cout << dfs(0, 0 , n, grid, memo) << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t = 1;
    // cin >> t;
    while (t--)
        solve();
}
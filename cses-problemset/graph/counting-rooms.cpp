#include <iostream>
#include <vector>

using namespace std;
using vi = vector<int>;

vi dr = {1, -1, 0 ,0};
vi dc = {0 ,0 , -1, 1};

void dfs(vector<vector<char>>& grid, int m, int n, int row, int col){
    grid[row][col]='#';
    for(int i=0; i<4; i++){
        int rr = dr[i]+row;
        int cc = dc[i]+ col;
        if(rr <0 || rr >=m || cc <0|| cc >=n || grid[rr][cc]=='#'){
            continue;
        }
        dfs(grid, m, n, rr, cc);
    }
}

void solve() {
    int m, n;
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n));
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin >> grid[i][j];
        }
    }
    int rooms =0;

    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j]=='.'){
                rooms++;
                dfs(grid, m, n, i, j);
            }
        }
    }

    cout<< rooms << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
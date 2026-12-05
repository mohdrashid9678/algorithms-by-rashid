#include <bits/stdc++.h>
using namespace std;

int minOp(int i, int j, const string& word1, const string& word2, vector<vector<int>>& memo) {
        if (i == 0) return j;
        if (j == 0) return i;
        
        if (memo[i][j] != -1) {
            return memo[i][j];
        }
        
        if (word1[i - 1] == word2[j - 1]) {
            return memo[i][j] = minOp(i - 1, j - 1, word1, word2, memo);
        }
        
        // Characters differ: explore Insert, Delete, and Replace
        int insertOp  = minOp(i, j - 1, word1, word2, memo);
        int deleteOp  = minOp(i - 1, j, word1, word2, memo);
        int replaceOp = minOp(i - 1, j - 1, word1, word2, memo);
        
        return memo[i][j] = 1 + min({insertOp, deleteOp, replaceOp});
    }

void solve() {
    string a, b;
    cin >> a >> b;
    int n = a.size();
    int m = b.size();
    vector<vector<int>> memo(n+1, vector<int>(m+1, -1));
    cout<< minOp(n, m, a, b, memo)<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
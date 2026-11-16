#include <iostream>
#include <vector>
#include<algorithm>

using namespace std;
using vi = vector<int>;

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> A(n);
    vector<int> B(m);

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> B[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(m + 1));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (A[i] == B[j])
            {
                dp[i + 1][j + 1] = 1 + dp[i][j];
            }
            else
            {
                dp[i + 1][j + 1] = max(dp[i + 1][j], dp[i][j + 1]);
            }
        }
    }
    vector<int> ans;

    int i = n, j = m;

    while (i > 0 && j > 0)
    {

        if (A[i - 1] == B[j - 1])
        {
            ans.push_back(A[i - 1]);
            i--;
            j--;
        }
        else if (dp[i - 1][j] >= dp[i][j - 1])
        {
            i--;
        }
        else
        {
            j--;
        }
    }

    reverse(ans.begin(), ans.end());

    cout << ans.size() << '\n';

    for (int x : ans)
    {
        cout << x << " ";
    }
    cout << '\n';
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
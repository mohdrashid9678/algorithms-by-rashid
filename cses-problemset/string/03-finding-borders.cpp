
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin >> s;
    vector<int> lps(s.size(), 0);
    int prev = 0;
    int curr = 1;
    while (curr < s.size())
    {
        if (s[curr] == s[prev])
        {
            lps[curr] = prev + 1;
            prev++;
            curr++;
        }
        else
        {
            if (prev == 0)
            {
                lps[curr] = 0;
                curr++;
            }
            else
            {
                prev = lps[prev - 1];
            }
        }
    }

    int border = lps.back();
    vector<int> borders;
    while (border > 0)
    {
        borders.push_back(border);
        border = lps[border - 1];
    }
    for (int i = borders.size() - 1; i >= 0; i--)
    {
        cout << borders[i] << " ";
    }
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
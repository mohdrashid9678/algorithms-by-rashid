
#include <bits/stdc++.h>
using namespace std;

vector<int> buildLps(const string &pattern)
{
    int m = pattern.size();
    vector<int> lps(m, 0);

    int len = 0;

    for (int i = 1; i < m;)
    {
        if (pattern[i] == pattern[len])
        {
            lps[i++] = ++len;
        }
        else if (len > 0)
        {
            len = lps[len - 1];
        }
        else
        {
            i++;
        }
    }

    return lps;
}

int countMatches(const string &s, const string &pattern)
{
    if (pattern.empty())
        return 0;

    vector<int> lps = buildLps(pattern);

    int n = s.size(), m = pattern.size();
    int i = 0, j = 0, matches = 0;

    while (i < n)
    {
        if (s[i] == pattern[j])
        {
            i++;
            j++;

            if (j == m)
            {
                matches++;
                j = lps[j - 1];
            }
        }
        else if (j > 0)
        {
            j = lps[j - 1];
        }
        else
        {
            i++;
        }
    }

    return matches;
}

void solve()
{
    string s, t;
    cin >> s >> t;

    cout << countMatches(s, t) << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

using namespace std;
using vi = vector<int>;

// 0: Down, 1: Up, 2: Left, 3: Right
vi dr = {1, -1, 0, 0};
vi dc = {0, 0, -1, 1};
string dir_char = "DULR";

void bfs(vector<vector<char>> &grid, int m, int n, int start_r, int start_c)
{
    queue<pair<int, int>> q;
    q.push({start_r, start_c});

    vector<vector<int>> step_dir(m, vector<int>(n, -1));
    grid[start_r][start_c] = '#'; // Mark start as visited

    int end_r = -1, end_c = -1;
    bool found = false;

    while (!q.empty())
    {
        auto front = q.front();
        int r = front.first;
        int c = front.second;
        q.pop();

        for (int i = 0; i < 4; i++)
        {
            int rr = r + dr[i];
            int cc = c + dc[i];

            if (rr < 0 || rr >= m || cc < 0 || cc >= n || grid[rr][cc] == '#')
            {
                continue;
            }

            step_dir[rr][cc] = i;

            if (grid[rr][cc] == 'B')
            {
                end_r = rr;
                end_c = cc;
                found = true;
                break;
            }

            grid[rr][cc] = '#';
            q.push({rr, cc});
        }
        if (found) break;
    }

    if (!found)
    {
        cout << "NO\n";
        return;
    }

    // Backtrack from 'B' to 'A' using step_dir
    string path = "";
    int curr_r = end_r, curr_c = end_c;
    while (curr_r != start_r || curr_c != start_c)
    {
        int d = step_dir[curr_r][curr_c];
        path += dir_char[d];
        curr_r -= dr[d]; // Step backwards
        curr_c -= dc[d];
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";
}

void solve()
{
    int m, n;
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n));
    int start_r = -1, start_c = -1;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
            {
                start_r = i;
                start_c = j;
            }
        }
    }

    bfs(grid, m, n, start_r, start_c);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}
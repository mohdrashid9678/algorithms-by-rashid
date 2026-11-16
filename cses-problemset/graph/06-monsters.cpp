#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

using namespace std;

const int INF = 1e9;

// 0: Down, 1: Up, 2: Left, 3: Right
const int dr[4] = {1, -1, 0, 0};
const int dc[4] = {0, 0, -1, 1};
const string dir_char = "DULR";

void solve() {
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    vector<vector<int>> monster_dist(n, vector<int>(m, INF));
    queue<pair<int, int>> q;

    int start_r = -1, start_c = -1;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < m; c++) {
            if (grid[r][c] == 'M') {
                monster_dist[r][c] = 0;
                q.push({r, c});
            } else if (grid[r][c] == 'A') {
                start_r = r;
                start_c = c;
            }
        }
    }

    while (!q.empty()) {
        pair<int, int> front = q.front();
        int r = front.first;
        int c = front.second;
        q.pop();

        for (int i = 0; i < 4; i++) {
            int rr = r + dr[i];
            int cc = c + dc[i];

            if (rr < 0 || rr >= n || cc < 0 || cc >= m || grid[rr][cc] == '#') {
                continue;
            }
            if (monster_dist[rr][cc] > monster_dist[r][c] + 1) {
                monster_dist[rr][cc] = monster_dist[r][c] + 1;
                q.push({rr, cc});
            }
        }
    }

    vector<vector<int>> player_dist(n, vector<int>(m, INF));
    vector<vector<int>> step_dir(n, vector<int>(m, -1));

    player_dist[start_r][start_c] = 0;
    q.push({start_r, start_c});

    int escape_r = -1, escape_c = -1;

    while (!q.empty()) {
        pair<int, int> front = q.front();
        int r = front.first;
        int c = front.second;
        q.pop();

        if (r == 0 || r == n - 1 || c == 0 || c == m - 1) {
            escape_r = r;
            escape_c = c;
            break;
        }

        for (int i = 0; i < 4; i++) {
            int rr = r + dr[i];
            int cc = c + dc[i];

            if (rr < 0 || rr >= n || cc < 0 || cc >= m || grid[rr][cc] == '#') {
                continue;
            }

            int next_time = player_dist[r][c] + 1;
            if (player_dist[rr][cc] == INF && next_time < monster_dist[rr][cc]) {
                player_dist[rr][cc] = next_time;
                step_dir[rr][cc] = i;
                q.push({rr, cc});
            }
        }
    }

    if (escape_r == -1) {
        cout << "NO\n";
        return;
    }

    string path = "";
    int curr_r = escape_r, curr_c = escape_c;
    while (curr_r != start_r || curr_c != start_c) {
        int d = step_dir[curr_r][curr_c];
        path += dir_char[d];
        curr_r -= dr[d];
        curr_c -= dc[d];
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}
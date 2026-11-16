#include<iostream>
#include <vector>

using namespace std;
using vi = vector<int>;

// We can solve it using dp but the greedy is the most optimal solution
void solve() {
    int n;
    cin >> n;

    int steps = 0;
    while (n > 0) {
        int temp = n, max_digit = 0;
        while (temp > 0) {
            max_digit = max(max_digit, temp % 10);
            temp /= 10;
        }
        n -= max_digit;
        steps++;
    }

    cout << steps << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
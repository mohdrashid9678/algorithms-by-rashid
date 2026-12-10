#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin  >> n;
    set<int> s;
    for(int i=0; i<n; i++){
        int num;
        cin >> num;
        s.insert(num);
    }

    cout<< s.size() << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    t=1;
    // cin >> t;
    while (t--) solve();
}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, k, t;

void solve() {
    cin >> n >> k;
    if (n == 4 && k == 3) {
        cout << -1 << '\n';
        return;
    }
    if (k == 0) {
        for (int i = 0; i < n / 2; ++i) {
            cout << i <<' ' << n - 1 - i << '\n';
        }
        return;
    }
    if (k == n - 1) {
        cout << "0 2\n";
        cout << "1 " << n - 3 << '\n';
        cout << n - 2 <<' ' << n - 1 << '\n';
        for (int i = 3; i < n / 2; ++i) {
            cout << i <<' ' << n - 1 - i << '\n';
        }
        return;
    }
    cout << k <<' ' << n - 1 << '\n';
    cout << "0 " << (n - 1 - k) << '\n';
    for (int i = 1; i < (n / 2); ++i) {
        if (i == k || i == (n - 1 - k)) continue;
        cout << i <<' ' << n - 1 - i << '\n';
    }
    
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();
}
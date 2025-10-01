//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

long long n, a[N], b[N], minn = LLONG_MAX;

void solve() {    
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }

    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; ++i) {
        int t = lower_bound(a + 1, a + n + 1, -b[i]) - a;
        if (t > 1) minn = min(minn, min(abs(a[t] + b[i]), abs(a[t - 1] + b[i])));
        else {
            minn = min(abs(a[t] + b[i]), minn);
        }
    }

    cout << minn;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("TROCHOI.inp", "r", stdin);
    freopen("TROCHOI.out", "w", stdout);
    solve();

}
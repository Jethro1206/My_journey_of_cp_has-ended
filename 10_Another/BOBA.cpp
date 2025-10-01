//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5  + 10;

#define int long long

int n, m, a[N], ans = 0;

void solve() {
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + 1 + n);
    for(int i = 1; i < n - 1; i++) {
        for(int j = 1 + i; j < n; j++) {
            int t = upper_bound(a + 1 + j, a + 1 + n, m - (a[i] + a[j])) - a - 1;
            if(t > j && t <= n) ans = max(ans, a[i] + a[j] + a[t]);
        }
    }
    cout << ans;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("BOBA.inp", "r", stdin);
    freopen("BOBA.out", "w", stdout);
    solve();

}
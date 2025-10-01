//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 10;

int t, n, bit[100], a[N], ans = 0, mod = 1e9 + 7;

void solve() {
    memset(bit, 0, sizeof bit);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        for (int j = 0; j < 60; ++j) {
            if (a[i] & (1LL << j)) bit[j]++;
        }
    }
    for (int i = 1; i <= n; ++i) {
        int x, y; x = y = 0;
        for (int j = 0; j < 60; ++j) {
            if (a[i] & (1LL << j)) {
                x = (x % mod + (1LL << j) % mod * bit[j]) % mod;
                y = (y % mod + (1LL << j) % mod * n) % mod;
            }else y = (y % mod + (1LL << j) % mod * bit[j]) % mod;
        }
        ans = (ans % mod + (x * y) % mod) % mod;
    }
    cout << ans << '\n';
    ans = 0;


}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


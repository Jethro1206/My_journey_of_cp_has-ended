//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int t, n, k, mod = 1e9 + 7;

int _pow(int a, int b) {
    if (b == 0) return 1;
    int tmp = _pow(a, b / 2);

    if (b & 1) {
        return 1LL * tmp * tmp % mod * a % mod;
    }else return tmp * tmp % mod;
}
void solve() {
    cin >> n >> k;
    vector<int> fac(n + 1, 0);
    fac[0] = 1;

    for (int i = 1; i <= n; ++i) {
        fac[i] = (1LL * fac[i - 1] * i % mod);
    }

    int ans = 0;
    int cost = (n % 2 != 0);
    for (int i = 0; i < n; i += 2) {
        cost = (cost % mod +  (1LL * fac[n] * _pow(fac[i], mod - 2) % mod * _pow(fac[n - i], mod - 2) % mod)) % mod;
    }
    for (int i = k - 1; i >= 0; --i) {
        ans = (ans % mod + 1LL * _pow(cost, k - i - 1) * (n % 2 == 0) * _pow(2, i * n) % mod) % mod;
    }

    ans = (ans % mod + _pow(cost, k) %mod ) % mod;

    cout << ans << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


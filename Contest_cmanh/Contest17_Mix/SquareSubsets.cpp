//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

#define int long long

int n, cnt = 0, pos[N], m = 1e9 + 7, fac[N], f[N], d[N], p[N], a[N], t[N], temp[N], dp[N];

int _pow(int a, int b) {
    if (b == 0) return 1;
    if (b == 1) return a;
    int tmp = _pow(a, b / 2) % m;
    if (b & 1) return (((tmp * tmp) % m) * a) % m;
    return (tmp * tmp) % m;
}
bool prime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); ++i) if (x % i == 0) return false;
    return true;
}
int c(int k, int n) {
    return 1LL * fac[n] * f[k] % m * f[n - k] % m;
}
void solve() {
    cin >> n;
    for (int i = 1; i <= 70; ++i) {
        if (prime(i)) {
            d[cnt] = i;
            pos[i] = cnt++;
        }
    }

    fac[0] = 1;
    for (int i = 1; i <= n; ++i) {
        fac[i] = (1LL * fac[i - 1] * i) % m;
    }
    f[n] = _pow(fac[n], m - 2);
    for (int i = n - 1; i >= 0; --i) {
        f[i] = (1LL * f[i + 1] * (i + 1)) % m;
    }
    
    cout << 5 * _pow(5, m - 2) <<' ' << c(2, 5) << '\n';
    return;
    cout << f[10] * fac[10] % m << '\n';
    for (int i = 1; i <= n; ++i) {
        int x = a[i];
        for (int j = 2; j <= 35; ++j) {
            while (x % j == 0) {
                p[i] ^= (1 << pos[j]);
                x /= j;
            }
        }
        if (x > 1) t[x]++;
    }
    int res = 1;
    for (int i = 11; i <= 19; ++i) {
        if (!t[d[i]]) continue;
        int s = 0;
        for (int j = 0; j <= t[d[i]]; j += 2) {
            s = (s + c(j, t[d[i]])) % m;
        }
        res = (1LL * res * s) % m;
    }
    temp[0] = dp[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < (1 << 11); ++j) {
            if(!(a[i] > 35 && pos[a[i]])) {
                dp[j ^ p[i]] = (dp[j ^ p[i]] + temp[j]) % m;
            }
        }
        for (int j = 0; j < (1 << 11); ++j) {
            temp[j] = dp[j];
        }
    }
    cout << (1LL * res * dp[0]) % m - 1;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
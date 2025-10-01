//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 15 * 1e6 + 5;

int n, prime[N], a[N], u = 0, g[N], ans = 0;

void seive() {
    memset(prime, 0, sizeof prime);
    for (int i = 2; i <= sqrt(N); ++i) {
        if (prime[i]) continue;
        for (int j = i * i; j <= N; j += i) {
            if (prime[j] == 0) prime[j] = i;
        }
    }
    for (int i = 2; i <= N; ++i) {
        if (!prime[i]) {
            g[i] = n;
            prime[i] = i;
        }
    }
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        u = __gcd(u, a[i]);
    }
    seive();
    for (int i = 1; i <= n; ++i) {
        int v = a[i] / u;
        while (v != 1) {
            int t = prime[v];
            v /= prime[v];
           if (t != prime[v]) g[t]--;
        }
    }
    ans = n;
    for (int i = 2; i <= N; ++i) {
        if (prime[i] == i) {
            ans = min(ans, g[i]);
        }
    }
    if (ans == n) cout << -1;
    else cout << ans;

    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

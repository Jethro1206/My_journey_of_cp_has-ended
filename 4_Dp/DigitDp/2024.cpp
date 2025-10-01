//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long dp[2005][8005][2];
short a[2005];
int n, k, mod = 1e9 + 7;

int state(int x, int y) {
    if (y == 4) {
        if (x % 4 == 0) return x + y;
         return y;
    }
    return x + y;
}
long long cal(int i, int t, int ok) {
    if (i > n) return ok;
    if (dp[i][t][ok] != -1) return dp[i][t][ok];

    int z = (a[i] == 0 ? 4 : a[i]), mn = (a[i] != 0 ? a[i] : 2);
    long long res = 0;

    for (int d = mn; d <= z; d += 2) {
        int w = state(t, d);
        res = (res % mod + cal(i + 1, w, ok | (w >> k & 1)) % mod) % mod;
    }

    return dp[i][t][ok] = res;


}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    memset(dp, -1, sizeof dp);
    cout << cal(1, 0, 0);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
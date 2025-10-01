//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, a[21][21];
int dp[1 << 20][21];

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < (1 << n); ++i) {

        for (int u = 0; u < n; ++u) {
             dp[i][u] = 1e9;     
        }
    }

    for (int i = 0; i < n; ++i) {
        dp[(1 << i)][i] = 0;
    }
    
    for (int msk = 0; msk < (1 << n); ++ msk) {
        
        for (int u = 0; u < n; ++u) {
            if ((msk >> u & 1)) {

                for (int v = 0; v < n; ++v) {
                    if (!(msk >> v & 1)) {
                        dp[msk | (1 << v)][v] = min(dp[msk | (1 << v)][v], dp[msk][u] + a[u + 1][v + 1]);
                    }
                }
            }
        }
    }

    int res = 1e9;
    for (int i = 0; i < n; ++i) {
        res = min(dp[(1 << n) - 1][i], res);
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
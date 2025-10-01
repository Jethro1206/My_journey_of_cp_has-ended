//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 80 + 5;

#define int long long

int n, a[N], mod = 998244353;
long long dp[N][N][N], ans[N];

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j < i; ++j) {
            dp[i][j][2]++;
        }
    }

    for (int k = 3; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            
            for (int j = 1; j < i; ++j) {
                
                long long val = 0;

                for (int p = 1; p < j; ++p) {
                    if (a[i] + a[p] == 2 * a[j]) dp[i][j][k] = (dp[i][j][k] + dp[j][p][k - 1]) % mod;
                }
            }
        }
    }


    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {

            for (int k = 1; k <= n; ++k) {
                ans[k] = (ans[k] % mod +  dp[i][j][k] % mod);
            }
        }
    }

    cout << n <<' ';

    for (int i = 2; i <= n; ++i) {
        cout << ans[i] <<' ';
    }

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
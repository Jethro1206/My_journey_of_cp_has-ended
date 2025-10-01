//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long
long long n, m, k, dp[1005][5005], ans = 0, sum[1005][5005], mod = 998244353;

void solve() {
    cin >> n >> m >> k;
    for (int i = 1; i <= m; ++i) {
        dp[1][i] = 1;
        sum[1][i] = sum[1][i - 1] + 1;
    }
    for (int i = 2; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {

            dp[i][j] = (dp[i][j] % mod + sum[i - 1][max(0LL, j - k)] % mod) % mod;
            if (k != 0) dp[i][j] = (dp[i][j] % mod + (sum[i - 1][m] - sum[i - 1][min(j + k - 1, m)]) % mod + mod) % mod;
            else dp[i][j] = (dp[i][j] % mod + (sum[i - 1][m] - sum[i - 1][j]) + mod) % mod;
            sum[i][j] = (sum[i][j - 1] % mod + dp[i][j] % mod) % mod;
        }
    }
    for (int i = 1; i <= m; ++i) {
        ans = (ans % mod + dp[n][i]) % mod;
    }
    cout << ans;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

} //2
    //1 -> 1
    //1 -> 2
    //1 -> 3;
    //
//p <= j - k;



//dp[i][j] // number of ways when go through i, and end with j
// dp[i][j] += dp[i - 1][1] dp[i - 1][j - k] (j - k >= M);
// dp[i][j] += dp[i - 1][j + k] j + k <= M;

//dp[2]


//k == 0 -> j + k - 1 < j -> another if
// 3 * 2 6 / 2 = 3

//1 2 
//1 3


//2 1
//3 1
//2 3
//3 2
//1 1
//2 2 
//3 3
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 200;

int a[N][N], m, n;

void ReadInput() {
    cin >> m >> n;  
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
}
void solve() {
    vector<vector<int>> dp(200 + 2, vector<int>(200 + 2, 0));

    for(int i = 0; i <= n; ++i) {
         dp[0][i] = dp[m + 1][i] = -1e18;
    }

    for (int j = 1; j <= n; ++j) {
        for (int i = 1; i <= m; ++i) {
            dp[i][j] = max({dp[i][j - 1], dp[i - 1][j - 1], dp[i + 1][j - 1]}) + a[i][j];
        }
    }
    int res = -1e18;
    for (int i = 1; i <= m; ++i) {
        res = max(res, dp[i][n]);
    }

    cout << res;
}
int32_t main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}   
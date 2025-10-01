//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
int m, n, a[N][N], dx[3] = {0, -1, 1}, dy[3] = {1, 1, 1}, dp[N][N];
string s;
void add() {
    cin >> m >> n;
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; ++i) {
        dp[0][i] = dp[m + 1][i] = -1e9;
    }
}
void solve() {
    dp[0][0] = 0;
    for(int j = 1; j <= n; ++j) {
        for(int i = 1; i <= m; ++i) {
            dp[i][j] = max({dp[i][j-1], dp[i-1][j-1], dp[i+1][j-1]}) + a[i][j];
        }
    }
    int res = -1e9;
    for(int i = 1; i <= m; ++i) {
        res = max(res, dp[i][n]);
    }
   // dp[i][j] = dp[i][j-1], dp[i-1][j-1], dp[i+1][j-1];
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
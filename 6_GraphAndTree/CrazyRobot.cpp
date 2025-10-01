//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, m, dx[4] = {0, 1, 0, -1}, dy[4] = {1, 0, -1, 0}, t;

void solve() {
    cin >> m >> n;
    vector<vector<char>> a(m + 3, vector<char>(n + 3));
    vector<vector<int>> dp(m + 3, vector<int>(n + 3, 0));
    queue<pair<int, int>> q;

    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
            if (a[i][j] == 'L') {
                dp[i][j] = 1;
                q.push({i, j});
            }else if (a[i][j] == '#') dp[i][j] = 1;
        }
    }
    for (int i = 0; i <= m + 1; ++i) {
        dp[i][0] = dp[i][n + 1] = 1;
        dp[i][0] = dp[i][n + 1] = 1;
    }
    for (int i = 0; i <= n + 1; ++i) {
        dp[0][i] = dp[m + 1][i] = 1;
        dp[0][i] = dp[m + 1][i] = 1;
    }
    while (!q.empty()) {
        auto [u, v] = q.front();
        dp[u][v] = 1;
        q.pop();
        for (int i = 0; i < 4; ++i) {
            int x = u + dx[i], y = v + dy[i];
            if (dp[x][y]) continue;
            int d = 0;
            for (int k = 0; k < 4; ++k) {
                int uu = x + dx[k], vv = y + dy[k];
                if (!dp[uu][vv]) d++;
            }

            if (d < 2) {
                q.push({x, y});
            }
        }
    }
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (dp[i][j]) {
                if (a[i][j] == '.') cout << "+";
                else cout << a[i][j];
            }else cout << a[i][j];
        }
        cout << '\n';
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) {solve();}

}


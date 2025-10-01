
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, m, k;
int cost[505][505][4], dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1};
long long dp[505][505][25];

void solve() {
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i) {

        for (int j = 1; j < m; ++j) {
            int w; cin >> w;
            cost[i][j][3] = cost[i][j + 1][2] = w;
        }
    }    

    for (int i = 1; i < n; ++i) {
        
        for (int j = 1; j <= m; ++j) {
            int w; cin >> w;
            cost[i + 1][j][0] = cost[i][j][1] = w;
        }
    }

    for (int i = 1; i <= n; ++i) {
        
        for (int j = 1; j <= m; ++j) {
            
            for (int p = 1; p <= k; ++p) {
                dp[i][j][p] = 1e18;
            }
            dp[i][j][0] = 0;
        }
    }

    // cout << '\n';
    for (int p = 1; p <= k / 2; ++p) {
        
        for (int i = 1; i <= n; ++i) {
            
            for (int j = 1; j <= m; ++j) {

                for (int d = 0; d < 4; ++d) {
                    int u = i + dx[d], v = j + dy[d];
                    if (u <= 0 || v <= 0 || u > n || v > m) continue;
                    
                    int w = (d > 3 ? 0 : cost[u][v][d]);
                    dp[i][j][p] = min(dp[u][v][p - 1] + w, dp[i][j][p]);

                }
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        
        for (int j = 1; j <= m; ++j) {

            if (k & 1) cout << -1 <<' ';
            else cout << dp[i][j][k / 2] * 2 <<' ';
        }

        cout << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
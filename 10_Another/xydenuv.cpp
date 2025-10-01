//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 200;

int n, k;

void ReadInput() {
        cin >> m >> n;
        a.resize(m + 1, vector<int>(n + 1));
        dp.resize(m + 1, vector<int>(n + 1));

        for (int i = 1; i <= m; ++i) {
            for (int j = 1; j <= n; ++j) {
                cin >> a[i][j];
                dp[i][j] = dp[i - 1][j] + dp[i][j - 1] - dp[i - 1][j - 1] + a[i][j];
            }
        }

}
void solve() {
    cin >> q;
    while (q--) {
        int x, y, u, v;
        cin >> x >> y >> u >> v;
        cout << dp[u][v] - dp[x - 1][v] - dp[u][y - 1] + dp[x - 1][y - 1] << '\n';
    }
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
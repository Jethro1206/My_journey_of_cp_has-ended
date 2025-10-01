//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;


int mod = 1e9 + 7;

void add(int &x, int y) {
    x = (x + y) % mod;
}

void solve() {
    int n, s;
    cin >> n >> s;
    vector<vector<vector<int>>> dp(n + 3, vector<vector<int>>(n + 3, vector<int>(s + 3, 0)));
    vector<int> a(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    sort (a.begin(), a.end());
    dp[0][0][0] = 1;

    for (int i = 1; i <= n; ++i) {
        
        for (int j = 0; j <= n; ++j) {

            for (int k = 0; k <= s; ++k) {

                int cost = j * (a[i] - a[i - 1]);
                if (k >= cost) {
                    add(dp[i][j][k], 1LL * dp[i - 1][j][k - cost] * (j + 1) % mod);
                    add(dp[i][j + 1][k], dp[i - 1][j][k - cost]);
                    if (j > 0) add(dp[i][j - 1][k], 1LL * dp[i - 1][j][k - cost] * j % mod);
                }
                

            }
        }
    }

    int res = 0;
    for (int i = 0; i <= s; ++i) {
        add(res, dp[n][0][i]);
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
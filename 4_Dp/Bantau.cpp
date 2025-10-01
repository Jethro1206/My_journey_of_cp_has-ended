//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> d(n + 1), pre(n + 1, 0);

    for (int i = 1; i <= n; ++i) {
        cin >> d[i];
        pre[i] = pre[i - 1] + d[i];
    }
    ++k;

    vector<vector<long long>> dp(n + 1, vector<long long>(k + 1, 1e9));

    dp[0][0] = 0;

    for (int i = 1; i <= n; ++i) {

        for (int j = 1; j <= k; ++j) {

            int mx = d[i];
            for (int p = i; p >= 0; --p) {
                dp[i][j] = min(dp[p][j - 1] + (mx * (i - p) - (pre[i] - pre[p])), dp[i][j]);
                mx = max(mx, d[p]);
            }
        }
    }

    long long ans = LLONG_MAX;
    for (int i = 1; i <= k; ++i) {
        ans = min(ans, dp[n][k]);
    }
    
    cout << dp[n][k];


}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
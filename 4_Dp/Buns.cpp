//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 20;
long long n, m, a[N], b[N], c[N], d[N], ans = 0, c0, d0;
vector<vector<vector<long long>>> dp;

long long cal(int i, int j, int k) {
    if (dp[i][j][k] != -1) return dp[i][j][k];
    if (j == 0) return dp[i][j][k] = (i / c0) * d0;

    dp[i][j][k] = cal(i, j - 1, a[j - 1] / b[j - 1]);
    if (i >= c[j] && k > 0) dp[i][j][k] = max(dp[i][j][k], cal(i - c[j], j, k - 1) + d[j]);
    return dp[i][j][k];
}
void solve() {
    cin >> n >> m >> c0 >> d0;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i] >> b[i] >> c[i] >> d[i];
    }
    a[0] = b[0] = 1;
    dp.assign(n + 1, vector<vector<long long>>(m + 1, vector<long long>(110, -1)));
    cout << cal(n, m, a[m] / b[m]);
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
/*
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 20;
long long n, m, a[N], b[N], c[N], d[N], ans = 0, c0, d0;

void solve() {
    cin >> n >> m >> c0 >> d0;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i] >> b[i] >> c[i] >> d[i];
    }
    vector<vector<long long>> dp(n + 1, vector<long long>(m + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            for (int k = 0; k <= a[j] / b[j]; ++k) {
                if (i - c[j] * k >= 0) dp[i][j] = max(dp[i][j], dp[i - c[j] * k][j - 1] + d[j] * k);
            }
        }
    }
    for (int i = 0; i <= n; ++i) {
        ans = max(dp[i][m] + (n - i) / c0 * d0, ans);
    }
    cout << ans;
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
*/

#include <bits/stdc++.h>
using namespace std;
const int N = 2e3 + 5;

int n, a[N], b[N], f[N][N], dp[N][N], k;

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] > b[i]) {
            swap(a[i], b[i]);
        }
        for (int h = 1; h <= a[i] + b[i]; h++) {
            f[i][h] = 1e9;
            for (int j = 0; j <= h; j++) {
                if (h - j > a[i]) {
                    continue;
                }
                f[i][h] = min(f[i][h], a[i] * j + (b[i] - j)  * (h - j));
            }
        }
    }

    cout << f[5][2] << '\n';
    for (int i = 0; i <= k; i++) {
        dp[0][i] = 1e9;
    }
    dp[0][0] = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= k; j++) {
            dp[i][j] = dp[i - 1][j];
            for (int h = 1; h <= min(a[i] + b[i], j); h++) {
                dp[i][j] = min(dp[i][j], dp[i - 1][j - h] + f[i][h]);
            }
        }
    }
    if (dp[n][k] == 1e9) {
        cout << -1 << "\n";
        return;
    }
    cout << dp[n][k] << "\n";
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    if (fopen("test.inp", "r")) {
        freopen("test.inp", "r", stdin);
        freopen("test.out", "w", stdout);
    }
	int test;
    cin >> test;
    while (test--) {
        solve();
    }
}
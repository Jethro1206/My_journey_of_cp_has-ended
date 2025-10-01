//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 100 + 10;

int n, k, a[N], b[N], c[N], dp[N][100010], buff = 10000;

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }
    memset(dp, -0x3f, sizeof dp);
    dp[0][buff] = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= 1e5; ++j) {
            int x = j + (a[i] - k * b[i]);
            dp[i][j] = dp[i - 1][j];
            if (x >= 0 && x <= 1e5) {
                dp[i][j] = max(dp[i - 1][j], dp[i - 1][x] + a[i]);
            }
        }
    }
    int x = dp[n][buff];
    cout << (x > 0 ? x : -1);
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
}
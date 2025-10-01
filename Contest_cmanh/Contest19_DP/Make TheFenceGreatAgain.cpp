//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 3e5 + 10;

int t, a[N], b[N], n, dp[N][3];

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i] >> b[i];
    }
    dp[1][0] = 0;
    dp[1][1] = b[1];
    dp[1][2] = b[1] * 2;
    for (int i = 2; i <= n; ++i) {
        for (int j = 0; j < 3; ++j) {
            int x = 1e16, y = 1e16, z = 1e16;
            if (a[i] + j != a[i - 1] + 1) x = dp[i - 1][1];
            if (a[i] + j != a[i - 1] + 2) y = dp[i - 1][2];
            if (a[i] + j != a[i - 1]) z = dp[i - 1][0];
            dp[i][j] = min({x + j * b[i], y + j * b[i], z + j * b[i]});
        }
    }
    cout << min({dp[n][0], dp[n][1], dp[n][2]}) << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


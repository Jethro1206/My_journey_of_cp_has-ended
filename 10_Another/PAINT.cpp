//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, dp[N][3], k, t;

struct pt{
    long long a, b, c;
};
pt a[N];

void solve() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].a >> a[i].b >> a[i].c;
    }
    for(int i = 1; i <= n; ++i) {
        dp[i][0] = min(dp[i - 1][1] + a[i].a, dp[i - 1][2] + a[i].a);
        dp[i][1] = min(dp[i - 1][0] + a[i].b, dp[i - 1][2] + a[i].b);
        dp[i][2] = min(dp[i - 1][1] + a[i].c, dp[i - 1][0] + a[i].c);
    }
    cout << min(min(dp[n][0], dp[n][1]), dp[n][2]) << '\n';
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < 3; ++j) dp[i][j] = 0;
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("PAINT.inp", "r", stdin);
    freopen("PAINT.out", "w", stdout);
    memset(dp, 0, sizeof dp);
    cin >> t;
    while (t--) solve();

}

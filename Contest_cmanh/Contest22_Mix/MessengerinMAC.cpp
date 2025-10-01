//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

#define fi first 
#define se second

const int N = 2e3 + 10;

int n, l, dp[N][N], t;
pair<int, int> a[N];
bool cmp(pair<int, int> U, pair<int, int> V) {
    return U.se < V.se;
}
void solve() {
    int ck = 0;
    cin >> n >> l;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].fi >> a[i].se;
        ck = max(ck, 1LL * (a[i].fi <= l));

    }
    sort(a + 1, a + n + 1, cmp);
    for (int i = 0; i <= n; ++i) {
        for (int j = 0; j <= n; ++j) {
            dp[i][j] = 2e9;
        }
    }
    dp[0][0] = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j <= i; ++j) {
            dp[i][j] = min(dp[i - 1][j], dp[i][j]);
            if (j) dp[i][j] = min(dp[i][j], dp[i - 1][j - 1] + a[i].fi - (j == 1) * a[i].se);
        }
    }
    for (int i = n; i > 1; --i) {
        for (int j = 1; j <= n; ++j) {
            if (dp[j][i] + a[j].se <= l) {
                cout << i << '\n';
                return;
            }
        }
    }
    cout << ck << '\n';

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
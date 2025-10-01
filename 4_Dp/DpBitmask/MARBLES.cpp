//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long n, pre[21], s[21][21];

void solve() {
    cin >> n;
    for (int i = 1, x; i <= n; ++i) {
        
        cin >> x;
        for (int j = 1; j <= 20; ++j) {
            if (x != j) s[j][x] += pre[j];
        }
        pre[x]++;
    }

    vector<long long> dp(1 << 20, 1e18);
    dp[0] = 0;
    for (int msk = 0; msk < (1 << 20); ++msk) {

        for (int i = 0; i < 20; ++i) {
            long long sum = 0;
            if (msk >> i & 1) {
                for (int j = 0; j < 20; ++j) {
                    if (i != j && msk >> j & 1) sum += s[i + 1][j + 1];
                }
            }
            dp[msk] = min(dp[msk], dp[msk ^ (1 << i)] + sum);
        }
    }
    cout << dp[(1 << 20) - 1];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
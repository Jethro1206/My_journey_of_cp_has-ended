//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, m, cnt[26][26], dp[2000005];
string s;

void solve() {
    cin >> n >> m >> s;

    for (int i = 1; i < n; ++i) {
        cnt[s[i] - 'a'][s[i - 1] - 'a']++;
    }
	for (int i = 0; i < (1<<m); i++) {
		dp[i] = 1e9;
	}
    dp[0] = 0;
    for (int mask = 0; mask < (1 << m); ++mask) {
        int x = __builtin_popcount(mask);
        for (int j = 0; j < m; ++j) {
            if (!(mask >> j & 1)) {
                int val = 0;
                for (int i = 0; i < m; ++i) {
                    if (i == j) continue;
                    if (mask >> i & 1) {
                        val += (cnt[i][j] + cnt[j][i]) * (x + 1);
                    }else val -= (cnt[i][j] + cnt[j][i]) * (x + 1);
                }
                dp[mask | (1 << j)] = min(dp[mask] + val, dp[mask | (1 << j)]);
            }
       }
    }
    cout << dp[(1 << m) - 1];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}



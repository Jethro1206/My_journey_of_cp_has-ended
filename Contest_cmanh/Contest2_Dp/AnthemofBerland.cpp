//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e7 + 10;

string s, t;
int n, m, kmp[N], ans = 0;

void ReadInput() {
    cin >> s >> t;
}
void solve() {
    n = s.size();
    m = t.size();
    s = " " + s;
    t = " " + t;

    kmp[0] = -1;
    kmp[1] = 0;

    for (int i = 2; i <= m; ++i) {
        int k = kmp[i - 1];
        while (k != 0 && t[k + 1] != t[i]) {
            k = kmp[k];
        }
        kmp[i] = k + (t[k + 1] == t[i]);
    }   

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
    dp[0][0] = 0;
    for (int i = 1; i <= n; ++i) {
        dp[i][0] = dp[i - 1][0];

        for (int j = 1; j <= m; ++j) {
            if ((s[i] == t[j] || s[i] == '?') && dp[i - 1][j - 1] != -1) {
                dp[i][j] = dp[i - 1][j - 1] + (j == m);
            }
            if (j == m) {
                int k = kmp[j];
                while (k != -1) {
                    dp[i][k] = max(dp[i][k], dp[i][j]);
                    k = kmp[k];
                }
            }
            ans = max(ans, dp[i][j]);
        }
    }

    cout << ans;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
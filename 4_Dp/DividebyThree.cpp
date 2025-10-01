//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s; cin >> s;
    n = s.size(); s = ' ' + s;

    vector<vector<int>> dp(n + 1, vector<int>(4, 1e6));
    vector<vector<int>> trace(n + 1, vector<int>(4, 0));

    for (int i = 1; i <= n; ++i) {
        if (s[i] != '0') {
            dp[i][(s[i] - '0') % 3]  = i - 1;
            trace[i][(s[i] - '0') % 3] = -1;
        }

        for (int j = 0; j < 3; ++j) {
            if (dp[i][j] > dp[i - 1][j] + 1) {
                trace[i][j] = j;
                
            }
            dp[i][j] = min(dp[i][j], dp[i - 1][j] + 1);

            if (dp[i][(j + (s[i] - '0')) % 3] > dp[i - 1][j]) {
                trace[i][(j + (s[i] - '0')) % 3] = j;
            }
            dp[i][(j + (s[i] - '0')) % 3] = min(dp[i - 1][j], dp[i][(j + (s[i] - '0')) % 3]);
        }
    }

    if (dp[n][0] == 1e6) {
        int u = count(s.begin(), s.end(), '0');
        cout << (u ? 0 : -1);
        return;

    }

    int j = 0; vector<char> ans;
    while (1) {
        int u = trace[n][j];
        if (n == 0) break;
        if (dp[n][j] == dp[n - 1][u] || trace[n][j] == -1) ans.push_back(s[n]);
        if (trace[n][j] == -1) break;

        n--;
        j = u;
    }
    
    reverse(ans.begin(), ans.end());
    for (auto it : ans) cout << it;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
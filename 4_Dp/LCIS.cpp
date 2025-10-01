//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3005 + 10;

int m, n, a[N], b[N], ans = 0, dp[N][N];

void ReadInput() {
    cin >> m >> n;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }
}
void solve() {
    vector<vector<vector<int>>> res(m + 1, vector<vector<int>>(n + 1));
    for (int i = 1; i <= m; ++i) {
        int lsmax = 0, ai = 0, jay = 0;
        for (int j = 1; j <= n; ++j) {
            if (a[i] == b[j]) {
                dp[i][j] = lsmax + 1;
                res[i][j] = res[ai][jay];
                res[i][j].push_back(i);
            }
            else {
                dp[i][j] = dp[i - 1][j];
                res[i][j] = res[i - 1][j];
            }
            if (a[i] > b[j]) {
                if (dp[i - 1][j] > lsmax) {
                    lsmax = dp[i - 1][j];
                    ai = i - 1;
                    jay = j;
                }
            }
        }
    }
    int ans = 0, ai;
    for (int i = 1; i <= n; ++i) {
        if (dp[n][i] > ans) {
            ai = i;
            ans = dp[n][i];
        }
    }
    cout << res[n][ai].size() << '\n';
    for (auto it : res[n][ai]) {
        cout << it <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
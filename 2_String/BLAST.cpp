//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

string a, b;
int k, n, m, res = 0;

void add() {
    cin >> a >> b;
    cin >> k;
    n = a.size();
    m = b.size();
    a = " " + a;
    b = " " + b;
}
void solve() {
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for(int i = 1; i <= n; ++i) {
        dp[i][0] = dp[i - 1][0] + k;
    }
    for(int i = 1; i <= m; ++i) {
        dp[0][i] = dp[0][i - 1] + k;
    }
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) {
            dp[i][j] = min(dp[i - 1][j - 1] + abs((int)a[i] - (int)b[j]), min(dp[i - 1][j], dp[i][j - 1]) + k);
        }
    }
    cout << dp[n][m];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();


}
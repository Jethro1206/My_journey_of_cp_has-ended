//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
int m, n, a[N][N];

void add() {
    cin >> m >> n;
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
}
void solve() {
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    vector<vector<int>> dp2(m + 1, vector<int>(n + 1, 0));
    
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= n; ++j) {
            dp[i][j] = a[i][j];
            dp2[i][j] = a[i][j] == 0 ? 1 : 0;
        }
    }
    for(int i = 2; i <= m; ++i) {
        for(int j = 2; j <= n; ++j) {
            dp[i][j] = a[i][j] == 1 ? min({dp[i - 1][j], dp[i - 1][j - 1], dp[i][j - 1]}) + 1 : 0;
            dp2[i][j] = a[i][j] == 0 ? min({dp2[i - 1][j], dp2[i - 1][j - 1], dp2[i][j - 1]}) + 1 : 0;
        }
    }
    int maxx = 0;
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= n; ++j) {
            maxx = max({maxx, dp[i][j], dp2[i][j]});
        }
    }
    cout << maxx;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}

//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 505;

int n, s;
int c[N], dp[2][N][N];

void solve() {

    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }

    dp[0][0][0] = 1;

    for (int i = 1; i <= n; ++i) {
        
        for (int j = 0; j <= s; ++j) {
                
            for (int k = 0; k <= s; ++k) {
                int x = i % 2;

                dp[x][j][k] |= dp[!x][j][k];
                if (k >= c[i] && j >= c[i]) dp[x][j][k] |= dp[!x][j - c[i]][k - c[i]];
                if (j >= c[i]) dp[x][j][k] |= dp[!x][j - c[i]][k];
            }
            
        }
    }

    vector<int> ans;
    for (int i = 0; i <= s; ++i) {
        if (dp[n % 2][s][i]) ans.push_back(i);
    }

    cout << ans.size() << '\n';
    for (auto it : ans) cout << it <<' ';

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
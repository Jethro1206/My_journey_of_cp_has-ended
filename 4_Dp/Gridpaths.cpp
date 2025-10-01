//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
int n, dp[N][N], mod = 1e9 + 7;
char a[N][N];

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
}
void solve() {
    dp[1][1] = (a[1][1] == '.');
    
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            if(a[i][j] == '.') {
                if(i > 1) {
                    dp[i][j] += dp[i-1][j];
                    dp[i][j] %= mod;
                }
                if(j > 1) {
                    dp[i][j] += dp[i][j-1];
                    dp[i][j] %= mod;
                }
            }else {
                dp[i][j] = 0;
            }
        }
    }
    cout << dp[n][n];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

string s;
int n;

void add() {
    cin >> s;
    n = s.size();
    s = " " + s;
}
void solve() {
    vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));

    for(int len = 2; len <= n; ++len) {
        for(int i = 1; i <= n - len + 1; ++i) {
            int j = len + i - 1;
            if(s[i] == s[j]) {
                dp[i][j] = dp[i + 1][j - 1];
            }else {
                dp[i][j] = min(dp[i + 1][j], dp[i][j - 1]) + 1;
            }
            
        }
    }
    cout << dp[1][n];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
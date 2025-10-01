//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e3 + 10;

string a, b, res;
int n, m;

void add() {
    cin >> a >> b;
    n = a.size();
    m = b.size();
    a = " " + a;
    b = " " + b;
}
void solve() {

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));


    
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) {
            if(a[i] == b[j]) dp[i][j] = dp[i - 1][j - 1] + 1;
            else {
                dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
            }
        }
    }

    while(n && m) {
        if(a[n] == b[m]) {  
            res += a[n];
            n--;
            m--;
        }
        else if(dp[n - 1][m] > dp[n][m - 1]) n--;
        else m--;
    }
    reverse(res.begin(), res.end());
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
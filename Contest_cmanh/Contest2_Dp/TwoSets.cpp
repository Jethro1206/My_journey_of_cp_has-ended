//Writed by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
int n, sum = 0, m = 1e9 + 7;
 
int POW(int a, int n) {
    if (n == 0) return 1;
    int temp = POW(a, n / 2) % m;

    if (n & 1) return (temp * temp * a) % m;
    else return (temp * temp) % m;
}
void ReadInput() {
    cin >> n;
}
void solve() {
    sum = n * (n + 1) / 2;
 
    if(sum % 2 != 0) {
        cout << 0; 
        return;
    }
    sum /= 2;
    vector<vector<int>> dp(n + 1, vector<int>(sum + 1, 0));
    dp[0][0] = 1;
 
    for(int i = 1; i <= n; ++i) {
        for(int j = 0; j <= sum; ++j) {
            dp[i][j] = dp[i - 1][j];
 
            if(j >= i) {
                dp[i][j] += dp[i - 1][j - i];
                dp[i][j] %= m;
            }
        }
    }
 
    cout << (dp[n][sum] % m * POW(2, m - 2)) % m;
}
int32_t main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();
 
}
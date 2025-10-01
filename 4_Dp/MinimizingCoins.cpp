//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, mod = 1e9 + 7, a[N], s;
vector<long long> dp(N, 1e18);
void add() {
    cin >> n >> s;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    dp[0] = 0;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= s; ++j) {
            if(j - a[i] >= 0) {
              dp[j] = min(dp[j], (dp[j - a[i]] + 1));
            }
        }   
    }
    if(dp[s] == 1e18) {
        cout << -1;
        return;
    }
    cout << dp[s];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
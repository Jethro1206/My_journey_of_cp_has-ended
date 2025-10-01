//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, m, mx = 0, mn = 1e9, mod = 1e9 + 7;
int dp[2005][2][4005];

int cal(int i, int ok, int bal) {
    if (i > n - m + 1) return ok && bal == 0;
    if (dp[i][ok][bal] != -1) return dp[i][ok][bal];

    int res = 0;
    if (!ok && 2 * bal + mx <= n - m && bal + mn >= 0) {
        res = (res % mod + cal(i + 1, ok | 1, bal + mx) % mod) % mod;
        
    }
    
    res = (res % mod + cal(i + 1, ok | 0, bal + 1) % mod) % mod;
    if (bal) res = (res % mod + cal(i + 1, ok | 0, bal - 1) % mod);
    
    return dp[i][ok][bal] = res;
}
void solve() {
    cin >> n >> m;
    string s; cin >> s;
    memset(dp, -1, sizeof dp);

    for (int i = 0; i < s.size(); ++i) {
        mx += (s[i] == '(' ? 1 : -1);
        mn = min(mn, mx);
    }

    cout << cal(1, 0, 0);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
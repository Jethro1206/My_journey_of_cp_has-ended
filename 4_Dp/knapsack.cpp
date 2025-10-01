//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define int long long
const int N = 100 + 10;
int n, w, dp[N][100000], t = 0;
pair<int, int> d[N];
void add() {
    cin >> n >> w;
    for(int i = 1; i <= n; ++i) {
        cin >> d[i].first >> d[i].second;
        t += d[i].second;
    }
    for(int i=0; i <= n; ++i) {
        for(int j = 0; j <= t; ++j) {
            dp[i][j] = w + 1;
        }
    }
    for(int i = 1; i <= n; ++i) {
        dp[i][0] = 0;
        dp[i][d[i].se] = d[i].fi;
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= t; ++j) {
            dp[i][j] = min(dp[i][j], dp[i-1][j]);
            if(j >= d[i].se) {
                  dp[i][j] = min(dp[i][j], dp[i-1][j-d[i].se] + d[i].fi);
            }
        }
    }
    for(int i = t; i >= 1; --i) {
        if(dp[n][i] <= w) {
            cout << i;
            return;
        }
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}   
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long 

const int N = 1e5 + 5;

string s;
int n, a[N], dp[N][3], res = 0;

void solve() {
    cin >> s; n = s.size();
    s = ' ' + s;
    a[0] = 0;
    dp[n][0] = dp[n][1] = dp[n][2] = 0;

    for (int i = n; i >= 1; --i) {
        a[i] = a[i + 1] + s[i];
        
        for (int j = 0; j < 3; ++j) {
            dp[i][j] = dp[i + 1][j] + ((a[i] % 3) == j);
        }
    }
    int sum = 0;

    for (int i = 1; i <= n; ++i) {

        int t = sum % 3;

        if (t == 2) res += dp[i + 1][1];
        else if(t == 1) res += dp[i + 1][2];
        else res += dp[i + 1][0];
        if (i != 1) res += (sum % 3 == 0);
        sum += s[i];

    }

    cout << res + (a[1] % 3 == 0);
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("CAU3.inp", "r", stdin);
    freopen("CAU3.out", "w", stdout);
    solve();

}

// x + y = 0;

// 2 1
// 1 2
// 0 0
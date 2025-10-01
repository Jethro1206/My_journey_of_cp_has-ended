//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e6 + 5;

int t;
int n, x, k;
long long f[N];

void solve() {
    cin >> n >> x >> k;

    f[1] = 1 % k, f[2] = 1 % k;
    for (int i = 3; i <= 2e6; ++i) {
        f[i] = (f[i - 1] + f[i - 2]) % k;
    }

    vector<int> a;
    for (int i = x; i <= x + n - 1; ++i) {
        a.push_back(f[i]);
    }
    vector<int> dp(k + 1, 0); vector<vector<int>> res(k + 1);
    dp[0] = 1;
    for (int i = 0; i < a.size(); ++i) {
        
        for (int j = k; j >= a[i]; --j) {
            if (dp[j - a[i]]) {
                dp[j]++;
                res[j] = res[j - a[i]];
                res[j].push_back(i);
            }
        }
    }

    if (!dp[k]) cout << 0 << '\n';
    else {
        cout << res[k].size() << ' ';
        for (auto it : res[k]) {
            cout << it + x <<' ';
        }
        cout << '\n';
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("FIBSEQ.inp", "r", stdin);
    // freopen("FIBSEQ.out", "w", stdout);
    cin >> t;
    while (t--) solve();

}


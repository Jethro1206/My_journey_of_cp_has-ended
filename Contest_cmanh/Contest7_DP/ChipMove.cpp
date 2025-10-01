//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;

long long n, k, mod = 998244353;

void ReadInput() {
    cin >> n >> k;
}
void solve() {
    vector<long long> dp(n + 1, 0), save(n + 1, 0), res(n + 1, 0);
    dp[0] = 1;
    for (int i = 0; i + k <= n; i += k++) {
        vector<long long>save(k, 0);
        for (int j = i; j <= n; ++j) {
            int s = dp[j];
            dp[j] = save[j % k]; 
            res[j] += dp[j];
            save[j % k] += s;
            res[j] %= mod;
            save[j % k] %= mod;
        }
    }
    for (int i = 1; i <= n; ++i) {
        cout << res[i] <<" ";
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
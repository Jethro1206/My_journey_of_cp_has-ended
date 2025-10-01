//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, m, mod = 1e9 + 7;
long long dp[201][(1 << 10)];
vector<int> valid;

void solve() {
    cin >> n >> m;
    for (int msk = 0; msk < (1 << n); ++msk) {
        
        bool ok = 0;    
        for (int i = 0; i < n; ++i) {
            int x = (msk >> i) & 1, y = (msk >> (i - 1)) & 1;
            ok |= (i > 0 && x == y && x == 1);
        }

        if (!ok) valid.push_back(msk);
    }
    for (auto it : valid) {
        // cout << bitset<32>(it) << '\n';
        dp[1][it] = 1;
    }

    for (int i = 1; i <= m; ++i) {
        
        for (auto it : valid) {
            
            for (auto it2 : valid) {
                if ((it & it2) == 0) {
                    dp[i][it2] = (dp[i][it2] + dp[i - 1][it]) % mod;
                }
            }
        }
    }
    
    long long ans = 0;
    for (auto it : valid) {
        ans = (ans % mod+ dp[m][it] % mod) % mod;
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
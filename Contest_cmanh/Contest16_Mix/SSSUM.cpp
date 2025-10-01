//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long q, k, dp[1000000], mod = 998244353;

void ReadInput() {
    cin >> q >> k;
}
void solve() {
    dp[0] = 1;
    while (q--) {
        char type; long long x; cin >> type >> x;
        if (type == '+') {
            for (int j = k; j >= x; --j) {
                if (dp[j - x]) dp[j] = (dp[j] % mod + dp[j - x] % mod) % mod;
            }
        }else {
            for (int j = x; j <= k; ++j) {
                if (dp[j - x]) dp[j] = (dp[j] + (mod - dp[j - x]) % mod) % mod;
            }
        }
        cout << dp[k] << '\n';
    }
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();    
    

}
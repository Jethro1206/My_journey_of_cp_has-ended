//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, mod = 1e9 + 7, dp[N];

void add() {
    cin >> n;
}
void solve() {
    dp[0] = 1;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= 6; ++j) {
            if(i - j >= 0) {
            dp[i] = (dp[i - j]%mod + dp[i]%mod)%mod;
            }
        }   
    }
    cout << dp[n];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
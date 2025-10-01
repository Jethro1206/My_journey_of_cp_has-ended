//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5000 + 10;

string s;
long long cnt[N], n, res = 0, MOD = 998244353, ifac[N], fac[N];

void ReadInput() {
    cin >> s;
    for (char i : s) cnt[i - 'a' + 1]++;
}
long long POW(long long a, long long n){
    long long res = 1;
    while(n){
        if(n & 1){
            res *= a;
            res %= MOD;
        }
        a *= a;
        a %= MOD;
        n /= 2;
    }
    return res;
}
void xk(){
	fac[0] = 1;
	for (int i = 1; i < N; i++){
		fac[i] = (i * fac[i - 1]) % MOD;
	}
	ifac[N - 1] = POW(fac[N - 1], MOD - 2);
	for (int i = N - 2; i >= 0; i--){
		ifac[i] = ((i + 1) * ifac[i + 1]) % MOD;
	}

}
long long com(int n, int r){
    return fac[n] % MOD * ifac[r] % MOD * ifac[n-r] % MOD; 
}
void solve() {
    xk();
    n = s.size();
    vector<vector<long long>> dp(n + 1, vector<long long>(27, 0));
    dp[0][0] = 1;
    for (int i = 0; i <= n; ++i) {
        for (int j = 1; j <= 26; ++j) {
            for (int k = 0; k <= min(cnt[j], 1LL * i); ++k) {
                dp[i][j] = (dp[i][j] % MOD + (dp[i - k][j - 1] % MOD * com(i, k) % MOD) % MOD) % MOD;
            }
        }
    }
    for (int i = 1; i <= n; ++i) {
        res =  (res % MOD + dp[i][26] % MOD) % MOD;
    }
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
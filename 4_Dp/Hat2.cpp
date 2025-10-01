//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long fac[N], ifac[N], MOD = 1e9 + 7, n, m, res = 0, f[N];
long long POW(long long a, long long n){
    long long res = 1;
    while(n){
        if(n&1){
            res*=a;
            res%=MOD;
        }
        a*=a;
        a%=MOD;
        n/=2;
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
    return fac[n]%MOD * ifac[r] % MOD * ifac[n-r]%MOD; 
}
void add() {
    
    cin >> n >> m;
}
void solve() {
    //C(5,1)
    f[0] = 1;

    xk();
    for(int i = 2; i <= n; ++i) {
        f[i] = ((i-1) *(f[i-1]%MOD +f[i-2]%MOD)%MOD)%MOD;
    }
    for(int i = 0; i <= m; ++i) {
        res = (res%MOD + (com(n,i)%MOD * f[n-i]%MOD)%MOD)%MOD;
        // cout << com(n, i) <<" " << f[n - i] << '\n';
    }
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;

string s;
ll n, a[N], res = 0, Open[N], Close[N], fac[N], ifac[N], MOD = 1e9 + 19972207;
map<ll, ll> M;
ll POW(ll a, ll n){
    ll res = 1;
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
void xl(){
    Open[0] = Close[n+1] = 0;
    fo(i,1,n){
        Open[i] = Open[i-1] + (s[i] == '(');
    }
    for(int i = n; i >= 1; --i){
        
        Close[i] = Close[i+1] + (s[i] == ')');
    }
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
ll com(int n, int r){
    return fac[n]%MOD * ifac[r] % MOD * ifac[n-r]%MOD; 
}
void sub2(){
    ll sum = 0;

    fo(i,1,n-1){
        if(s[i] == '('){
           sum +=( com(Open[i] + Close[i+1]-1, Open[i])%MOD);
           sum%=MOD;
        }
    }
    cout << sum;
}

void add() {
    cin >> s;
    n = s.size();
    s = " "+ s;

}

void solve() {

    xl();
    xk();
    sub2();
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("E. inp","r",stdin);
    //freopen("E.out","w",stdout);
    add();
    solve();
}
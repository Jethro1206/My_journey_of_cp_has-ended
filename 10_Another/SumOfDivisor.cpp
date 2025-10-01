//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
long long n, res = 0, mod = 1e9 + 7;
 
void ReadInput() {
    cin >> n;
}
void solve() {
    for (int i = 1; i <= sqrt(n); ++i) {
        res =  (res % mod + (i * (n / i) % mod)) % mod;
    }
    int id = sqrt(n) + 1, j = n / (id);
    while (j > 0) {
        int rem = n % id, ic = rem / j;
        int u;
        if (((id+ic+id)%2)==0) {
			u=(id+ic+id)/2%mod*((ic+1)%mod)%mod;
		}
		else {
			u=(ic+1)/2%mod*((id+ic+id)%mod)%mod;
		}
        res += (u * j) % mod;
        res %= mod;
        j--;
        id += ic + 1;
    }
 
    cout << res;
}
int32_t main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();
 

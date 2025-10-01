//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int n, mod = 1e9 + 7;

int POW(int n, int a) {
    if (a == 0) return 1;
    int tmp = POW(n, a / 2) % mod;

    if(a & 1) return ((tmp * tmp) % mod * n) % mod;
    else return (tmp * tmp) % mod;
}

void ReadInput() {
    cin >> n;
}
void solve() {
    
    cout << (((POW(10, n) - (POW(9, n) + POW(9, n)) % mod) + mod) % mod + POW(8, n) % mod) % mod;

}

int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
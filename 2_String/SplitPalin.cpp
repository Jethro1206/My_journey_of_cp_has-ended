//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

long long n, res = 0, mod = 1e9 + 7, POW[N], Hash[N], Hash2[N];
string s;
set<int> ss;

void add() {
    cin >> s;
    n = s.size( );  
    s = " " + s;
    
}
void BuildHash() {
    POW[0] = 1;
    Hash[0] = Hash2[0] = 0;

    for(int i = 1; i <= n; ++i) {   
        POW[i] = (POW[i - 1]*311) % mod;
    }

    for(int i = 1; i <= n; ++i) {
        Hash[i] = (Hash[i - 1] * 311 + s[i] - 'a' + 1) % mod;
    }

    for(int i = n; i >= 1; --i) {
        Hash2[i] = (Hash2[i + 1] * 311 + s[i] - 'a' + 1) % mod;
    }
}
bool IsPalin(int l, int r) {
    long long a = (Hash[r] - Hash[l - 1] * POW[r - l + 1] + mod * mod) % mod, b = (Hash2[l] - Hash2[r + 1] * POW[r - l + 1] + mod * mod) % mod;
    return a == b;
}
void solve() {
    BuildHash();
    vector<int> dp(n + 1, 6000);
    dp[1] = 1;
    dp[0] = 0;

    for(int i = 2; i <= n; ++i) {
        for(int j = i - 1; j >= 0; --j) {
            if(IsPalin(j + 1, i)) {
                dp[i] = min(dp[i], dp[j] + 1);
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
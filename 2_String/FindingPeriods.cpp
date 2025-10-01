//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;
string s;
int n, POW[N], Hash[N], mod = 1e9 + 7, base = 311;

int gethash(int l, int r) {
    return (Hash[r] - Hash[l - 1] * POW[r - l + 1] + mod * mod) % mod;
}
void ReadInput() {
    cin >> s;
}
void solve() {
    n = s.size();
    s = " " + s;
    POW[0] = 1; Hash[0] = 0;

    for (int i = 1; i <= n; ++i) {
        POW[i] = (POW[i - 1] * base) % mod;
        Hash[i] = (Hash[i - 1] * base + s[i] - 'a' + 1) % mod;
    }

    for (int i = 1; i <= n; ++i) {
        int st = gethash(1, i);
        bool valid = true;

        for (int j = i; j <= n; j += i) {
            valid &= (st == gethash(j - i + 1, j));

            if (j + i > n && j != n) {
                valid &= (gethash(j + 1, n) == gethash(1, n - j));
                continue;   
            }
        }

        if (valid) cout << i <<" ";
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
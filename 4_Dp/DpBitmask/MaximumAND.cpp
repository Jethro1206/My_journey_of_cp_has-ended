//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int t, n, ans = 0, a[N], b[N];

bool check(int x) {
    map<int, int> cnt;
    for (int i = 1; i <= n; ++i) cnt[a[i] & x]++;
    for (int i = 1; i <= n; ++i) cnt[~b[i] & x]--;

    for (auto it : cnt) {
        if (it.second) return false;
    }
    return true;
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i) cin >> b[i];
    ans = 0;
    for (int i = 29; i >= 0; --i) {
        ans |= (check(ans | (1 << i)) == 1 ? (1 << i) : 0);
    }
    cout << ans << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}

// (a ^ b) & mask = mask <=> (a & mask) ^ (b & mask) = mask
//found (a & mask) = x;
//if b = a, so x ^ (~b & mask) will == mask
//a =   100011
//mask =111010
// &1   =100010

//b = a, ~b = 011100
//mask     =  111010
// &2         011000
// &1      =  100010
//&1 ^ &2 = 111010


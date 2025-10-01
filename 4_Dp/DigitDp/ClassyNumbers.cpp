//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int t;
long long l, r;
long long dp[19][2][19];

long long cal(string s, int i = 0, int tight = 0, int cnt = 0) {
    if (i == s.size()) return 1;
    if (dp[i][tight][cnt] != -1) return dp[i][tight][cnt];

    int mx = (tight == 1 ? 9 : (s[i] - '0'));
    long long res = 0;

    for (int d = 0; d <= mx; ++d) {
        int new_tight = tight | (d == mx ? 0 : 1);
        if (cnt + (d != 0) > 3) continue;
        res += cal(s, i + 1, new_tight, cnt + (d != 0));
    }
    
    return dp[i][tight][cnt] = res;

}

long long cal(long long x) {

    string s = "";
    while (x != 0) {
        s = s + (char)((x % 10) + '0');
        x /= 10;
    }

    reverse(s.begin(), s.end());
    memset(dp, -1, sizeof dp);

    return cal(s);
}
void solve() {

    cin >> l >> r;
    cout << cal(r) - cal(l - 1) << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
 
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long dp[2010][2][2][2005], mod = 1e9 + 7, q, m;
string a, b;

long long solve(int i, int ta, int tb, long long rem) {
    if (i == b.size()) return !rem;
    if (dp[i][ta][tb][rem] != -1) return dp[i][ta][tb][rem];

	int l = ta == 1 ? a[i] - '0' : 0, r = tb == 1 ? b[i] - '0' : 9;
    long long res = 0;

    for (int d = l; d <= r; ++d) {
        if (i % 2 == 0 && d == q) continue;
        if (i % 2 == 1 && d != q) continue;
        res += solve(i + 1, ta & (d == l), tb & (d == r), (rem * 10 + d) % m);
        res %= mod;
    }

    return dp[i][ta][tb][rem] = res;
}
void ReadInput() {
    cin >> m >> q;
    cin >> a >> b;
}
void solve() {
	while(a.size() < b.size()) {
		a = "0" + a;
	}    

    memset(dp, -1, sizeof dp);
    cout << solve(0, 1, 1, 0);

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long n, k, dp[65][2][2][65];

long long solve(int i, int tight, int ok,  int cnt) {
    if (i < 0) return cnt;
    if (dp[i][tight][ok][cnt] != -1) return dp[i][tight][ok][cnt];

    long long cur = (n >> i) & 1, _new = (cur == 1 || ok) ? 1 : 0, res = 0;
    for (int d = 0; d <= _new; ++d) {
        res += solve(i - 1, tight | (d > 0), ok | (cur == 1 && d == 0), cnt + (d == 1));
    }

    return dp[i][tight][ok][cnt] = res;
}
void ReadInput() {
    cin >> n;
}
void solve() {
    memset(dp, -1, sizeof dp);
	cout << solve(63, 0, 0, 0);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("BITSUM.inp", "r", stdin);
    freopen("BITSUM.out", "w", stdout);
    ReadInput();
    solve();

}

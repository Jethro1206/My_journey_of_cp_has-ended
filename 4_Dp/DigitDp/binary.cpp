//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, k, dp[33][2][2][33];

int solve(int i, int tight, int ok,  int cnt) {
    if (i < 0) return (cnt == k && tight);
    if (dp[i][tight][ok][cnt] != -1) return dp[i][tight][ok][cnt];

    int cur = (n >> i) & 1, _new = (cur == 1 || ok) ? 1 : 0, res = 0;
    for (int d = 0; d <= _new; ++d) {
        res += solve(i - 1, tight | (d > 0), ok | (cur == 1 && d == 0), cnt + (tight == 1 && d == 0));
    }

    return dp[i][tight][ok][cnt] = res;
}
void ReadInput() {
}
void solve() {
	while (cin >> n >> k) {
		memset(dp, -1, sizeof dp);
		cout << solve(30, 0, 0, 0) + (k == 1) << '\n';
	}
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long a, b, dp[20][2][10][2][21][21], k;

long long solve(int i, int tight, int prev, bool ok, int cnt, int mx,  vector<int> digit) {
    if (i == digit.size()) return mx >= k;
    if (dp[i][tight][prev][ok][cnt][mx] != -1) return dp[i][tight][prev][ok][cnt][mx];

    int upp_bound = tight == 1 ? digit[i] : 9;
    long long res = 0;

    for (int d = 0; d <= upp_bound; ++d) {
		int _new = 0;
		if (!ok || (ok == 1 && d != 0)) {
			if (d == prev) {
				_new = cnt + 1;
			}else _new = 1;
		}
        res += solve(i + 1, tight & (d == upp_bound), d, ok & (d == 0), _new, max(mx, _new), digit);
    }                                       

    return dp[i][tight][prev][ok][cnt][mx] = res;                                                                                                                                                                                                                                                                                                                                                                                               
}
long long F(long long x) {
    vector<int> digit;
    while (x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, -1, 1, 1, 0, digit);
}
void ReadInput() {
    cin >> a >> b >> k;
}
void solve() {
    cout << F(b) - F(a - 1);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
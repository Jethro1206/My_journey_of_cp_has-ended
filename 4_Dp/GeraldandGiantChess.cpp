//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5;

int h, w;
int mod = 1e9 + 7, fac[N + 1], rfac[N + 1], n, dp[2005];
pair<int, int> b[2005];

int _pow(int a, int b) {
	if (b == 0) return 1;
	int tmp = _pow(a, b / 2);

	if (b & 1) {
		return ((1LL * tmp * tmp) % mod * a) % mod;
	}else return (1LL * tmp * tmp) % mod;
}
int C(int k, int n) {
	return ((1LL * fac[n] * rfac[k]) % mod * rfac[n - k]) % mod;
}
void solve() {
	fac[0] = 1;
	for (int i = 1; i <= N; ++i) {
		fac[i] = (1LL * fac[i - 1] * i) % mod;
	}
	
	rfac[N] = _pow(fac[N], mod - 2);
	for (int i = N - 1; i >= 0; --i) {
		rfac[i] = (1LL * rfac[i + 1] * (i + 1)) % mod;
	}

	cin >> h >> w >> n;
	for (int i = 1; i <= n; ++i) {
        cin >> b[i].first >> b[i].second;
    }
    b[++n] = {h, w};
    sort (b + 1, b + n + 1);

    for (int i = 1; i <= n; ++i) {

        auto [x, y] = b[i];
        dp[i] = C(x - 1, x + y - 2);

        for (int j = 1; j < i; ++j) {
            auto [u, v] = b[j];
            if (v > y) continue;
            dp[i] = (dp[i] - (1LL * dp[j] * C(x - u, x - u + y - v) % mod) + mod) % mod;
        }
    }
    cout << dp[n];


}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
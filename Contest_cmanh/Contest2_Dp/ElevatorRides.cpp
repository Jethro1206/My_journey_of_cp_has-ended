//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e6 + 10;

long long n, a[N], m;
pair<long long, long long> dp[N];

void ReadInput() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
}
void solve() {
	for (int i = 0; i < (1 << n); ++i) {
		dp[i] = {n + 1, 0};
	}

	dp[0].first = 0;
	for (int i = 0; i < (1 << n); ++i) {
		for (int j = 0; j < n; ++j) {
			if (!((i >> j) & 1)) {
				if (dp[i].second + a[j + 1] > m) dp[(1 << j) | i] = min(dp[(1 << j) | i], make_pair(dp[i].first + 1, a[j + 1]));
				else {
					dp[(1 << j) | i] = min(dp[(1 << j) | i], make_pair(dp[i].first, dp[i].second + a[j + 1]));
				}
			}
		}
	}

	cout << dp[(1 << n) - 1].first + 1;
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
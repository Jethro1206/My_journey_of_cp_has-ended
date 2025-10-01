//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma gcc optimize("Ofast")
#pragma GCC target("popcnt")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4,popcnt,abm,mmx,avx,tune=native")
using namespace std;

const int N = 1e4 + 5;

int n, m, k, dx[] = {0, 0, 1, -1}, dy[] = {1, -1, 0, 0}, ans = 1e9, dp[305][305][305];
string s;
char c[305][305];

void bfs() {
	memset(dp, -1, sizeof dp);
	queue<tuple<int, int, int>> q;
	for (int i = 1; i <= m; ++i) {
		for (int j = 1; j <= n; ++j) {
			q.push({i, j, 0});
			dp[0][i][j] = 0;
		}
	}	
	while (!q.empty()) {
		auto [u, v, kk] = q.front();
		q.pop();
		if (kk == k) {
			ans = min(ans, dp[kk][u][v]);
			return;
		}
		for (int d = 0; d < 4; ++d) {
			int i = u + dx[d], j = v + dy[d];
            if (i < 1 || i > m || j < 1 || j > n) continue;
			int _new = c[i][j] == s[kk + 1] ? kk + 1 : kk;
			if (dp[_new][i][j] == -1) {
				dp[_new][i][j] = dp[kk][u][v] + 1;
				q.push({i, j, _new});
			}
		}

	}
}
void solve() {
	cin >> m >> n >> k;
	cin >> s; s = ' ' + s;
	for (int i = 1; i <= m; ++i) {
		for (int j = 1; j <= n; ++j) {
			cin >> c[i][j];
		}
	}
	bfs();
	cout << ans;
	

}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
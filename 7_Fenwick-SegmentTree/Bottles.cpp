// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int n, m, a[105], b[105], s = 0, ans = 105, mark[105][10005];
pair<int, int> dp[105][10005];

pair<int, int> cal(int i, int sum) {
	if (i > n) {
		if (sum >= s) {
			return (dp[i][sum] = {0, 0});
		}
		return (dp[i][sum] = {105, 0});
	}
	if (mark[i][sum] != -1) return dp[i][sum];

	pair<int, int> t1 = cal(i + 1, sum + b[i]), t = cal(i + 1, sum);
	t.second += a[i];
	t1.first++;
	mark[i][sum] = 1;
	return dp[i][sum] = min(t1, t);
}
void solve() {
	cin >> n; 
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s += a[i];
	}
	for (int i = 1; i <= n; ++i) 
		cin >> b[i];
	
	memset(mark, -1, sizeof mark);
	pair<int, int> res = cal(1, 0);
	cout <<res.first <<' ' << res.second;

}
int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}

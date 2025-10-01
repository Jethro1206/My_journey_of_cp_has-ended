//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, val[N], u, v, dp[N], res[N];
vector<int> a[N];

void dfs(int u, int p) {
	for (int v : a[u]) {
		if (v == p) continue;
		dfs(v, u);
		val[u] += max(0, val[v]);
	}
}
void dfs2(int u, int p) {
	if (u != -1) {
		if (u == 6) {
		}
		res[u] = val[u] + max(0, (res[p] - max(0, val[u])));
	}
	for (int v : a[u]) {
		if (v == p) continue;
		dfs2(v, u);
	}
}
void ReadInput() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> val[i];
		if(!val[i]) --val[i];
	}
	for (int i = 1; i < n; ++i) {
		cin >> u >> v;
		a[u].push_back(v);
		a[v].push_back(u);
	}
}
void solve() {	
	dfs(1, 0);
	res[1] = val[1];
	dfs2(1, 0);
	cout << val[1] <<" ";
	for (int i = 2; i <= n; ++i) {
		cout << res[i] <<" ";
	}
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
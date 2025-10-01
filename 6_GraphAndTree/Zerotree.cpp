//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 5;

int n, a[N], m[N], pl[N];
vector<int> adj[N];

void dfs(int u, int p) {
	for (int v : adj[u]) {
		if (v == p) continue;
		dfs(v, u);

		pl[u] = max(pl[u], pl[v]);
		m[u] = max(m[u], m[v]);
	}

	int up = a[u] + (pl[u] - m[u]);
	if (up > 0) m[u] += up;
	else pl[u] += -up;
}
void solve() {
	cin >> n;
	for (int i = 1; i < n; ++i) {
		int u, v; cin >> u >> v;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}

	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}

	dfs(1, 0);
	
	cout << m[1] + pl[1];
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
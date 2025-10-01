// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 4e3 + 5;

int n, m;
int up[N][13], depth[N], Log[N];
int lab[N], sz[N];
int dist[N][13];
long long sum = 0;
vector<pair<int, int>> adj[N];
vector<tuple<int, int, int>> edges;

void dfs(int u, int p) {
	for (auto [v, w] : adj[u]) {
		if (v == p) continue;
		depth[v] = depth[u] + 1;

		up[v][0] = u; dist[v][0] = w;
		for (int i = 1; i < 13; ++i) {
			up[v][i] = up[up[v][i - 1]][i - 1];
			dist[v][i] = max(dist[v][i - 1], dist[up[v][i - 1]][i - 1]);
		}
		
		dfs(v, u);
	}
}
int lca(int u, int v) {

	if (depth[u] < depth[v]) swap(u, v);
	int k = depth[u] - depth[v], mx = 0;
	for (int i = 0; (1 << i) <= k; ++i) {
		if (k >> i & 1) {
			mx = max({mx, dist[u][i]});
			u = up[u][i];
		}
	}

	if (u == v) return mx;

	k = Log[depth[u]];
	for (int i = k; i >= 0; --i) {
		if (up[u][i] != up[v][i]) {
			mx = max({mx, dist[u][i], dist[v][i]});
			u = up[u][i];
			v = up[v][i];
		}
	}
	
	mx = max({mx, dist[u][0], dist[v][0]});
	return mx;
}
int Find(int x) {
	return lab[x] == x ? x : lab[x] = Find(lab[x]);
}
bool merge(int a, int b) {
	a = Find(a);
	b = Find(b);
	if (a != b) {
		if (sz[a] < sz[b]) swap(a, b);
		sz[a] += sz[b];
		lab[b] = a;
		return 1;
	}
	return 0;
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= m; ++i) {
		int u, v, w; cin >> u >> v >> w;
		edges.push_back({w, u, v});
	}
	sort(edges.begin(), edges.end());

	for (int i = 1; i <= n; ++i) {
		lab[i] = i;
		sz[i] = 1;
		if (i >= 2) Log[i] = Log[i / 2] + 1;
	}
	memset(dist, 0, sizeof dist);
	for (auto [w, u, v] : edges) {
		if (merge(u, v)) {
			adj[u].push_back({v, w});
			adj[v].push_back({u, w});
			sum += w;
		}
	}

	dfs(1, 0);
	int q; cin >> q;
	while (q--) {
		int u, v; cin >> u >> v;
		cout << sum - lca(u, v)<< '\n';
	}

}
int32_t main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}

// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 5;

int lab[N], sz[N], n, m, c[N];
long long ans = 0;
vector<tuple<int, int, int>> edges;

struct pt {
	int v, i;
	bool operator<(const pt &other) {
		return v < other.v;
	}
} val[N];
int Find(int u) {
	return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
bool merge(int a, int b) {
	a = Find(a);
	b = Find(b);
	if (a != b) {
		if (sz[a] < sz[b]) swap(a, b);
		sz[a] += sz[b];
		lab[b] = a;
	}
	return (a != b);
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		cin >> val[i].v;
		c[i] = val[i].v;
		val[i].i = i;
	}
	for (int i = 1; i <= n; ++i) {
		lab[i] = i;
		sz[i] = 1;
	}
	for (int i = 1, u, v, w; i <= m; ++i) {
		cin >> u >> v >> w;
		edges.push_back({w, u, v});
	}
	sort (val + 1, val + n + 1);
	for (int i = 1; i <= n; ++i) {
		if (i != val[1].i) {
			edges.push_back({val[1].v + c[i], val[1].i, i});
		}
	}
	sort (edges.begin(), edges.end());
	for (auto [w, u, v]: edges) {
		if (merge(u, v)) ans += w;
	}
	cout << ans;
}
int32_t main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}

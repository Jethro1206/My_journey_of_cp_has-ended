//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int t, n, m, ans = 0, lab[N], sz[N], M[N];
vector<tuple<int, int, int>> edge;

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
		return 1;
	}
	return 0;
}
bool check(int x) {
	for (int i = 1; i <= n; ++i) {
		lab[i] = i; sz[i] = 1;
	}
	int s = 0;
	for (int i = 0; i < edge.size(); ++i) {
		auto [u, v, w] = edge[i];

		if (M[i]) continue;
		if (!((w >> x) & 1)) s += (merge(u, v));
	}
	if (s >= n - 1) {
		for (int i = 0; i < edge.size(); ++i) {
			auto [u, v, w] = edge[i];
			if (((w >> x) & 1)) M[i] = 1;
		}
		return 1;
	}
	return 0;
}
void solve() {
	cin >> n >> m;
	for (int i = 1, u, v, w; i <= m; ++i) {
		cin >> u >> v >> w;
		edge.push_back({u, v, w});
		ans |= w;
	}
	for (int i = 1; i <= n; ++i) {
		lab[i] = i;
		sz[i] = 1;
	}
	for (int i = 29; i >= 0; --i) {
		if ((ans >> i) & 1) {
			if (check(i)) {
				ans ^= (1 << i);
			}
		}
	}
	cout << ans << '\n';

	edge.clear();
	for (int i = 1; i <= m; ++i) M[i - 1] = 0;
	ans = 0;
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	cin >> t;
	while (t--) solve();

}


//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

#define int long long

int n, m, sz[N], lab[N], res = 0, ans[N];
pair<int, int> q[N];
vector<int> a[N];
struct pt{
	int u, v, w;
	bool operator<(const pt &other) {
		return w < other.w;
	}
};
vector<pt> e;

int Find(int u) {
	return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
void merge(int a, int b) {
	a = Find(a);
	b = Find(b);
	if (a != b) {
		if (sz[a] < sz[b]) swap(a, b);	
		res -= (sz[a] * (sz[a] - 1)) / 2;
		res -= (sz[b] * (sz[b] - 1)) / 2;
		sz[a] += sz[b];
		res += (sz[a] * (sz[a] - 1)) / 2;
		lab[b] = a;
	}
}
void ReadInput() {
	cin >> n >> m;
	for (int i = 1, u, v, w; i < n; ++i) {
		cin >> u >> v >> w;
		e.push_back({u, v, w});
	}
	for (int i = 1; i <= m; ++i) {
		cin >> q[i].first;
		q[i].second = i;
	}
}
void solve() {
	for (int i = 1; i <= n; ++i) {
		sz[i] = 1;
		lab[i] = i;
	}
	sort(e.begin(), e.end());
	sort(q + 1, q + m + 1);

	int i = 0;
	for (int j = 1; j <= m; ++j) {
		while(i < n - 1 && e[i].w <= q[j].first) {
			merge(e[i].u, e[i].v);
			++i;
		}
		ans[q[j].second] = res;
	}
  
	for (int i = 1; i <= m; ++i) {
		cout << ans[i] <<" ";
	}

}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
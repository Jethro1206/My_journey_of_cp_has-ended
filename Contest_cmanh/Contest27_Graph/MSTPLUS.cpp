//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e6;

int n, m, lab[N + 5], sz[N + 5], q;
vector<tuple<int, int, int>> edge;
string ans[N + 5];

struct pt {
	int u, v, w, i;
	bool operator<(const pt &other) {
		return w < other.w;
	}
};
vector<pt> e;

int Find(int x) {
	return lab[x] == x ? x : lab[x] = Find(lab[x]);
}
void merge(int a, int b) {  
	a = Find(a);
	b = Find(b);
	if (a != b) {
		if (sz[a] < sz[b]) swap(a, b);
		sz[a] += sz[b];
		lab[b] = a;
	}
}
bool check(int a, int b) {
	a = Find(a);
	b = Find(b);
	if (a != b) return 1;
	return 0;
}
void solve() {
	cin >> n >> m >> q;
	for (int i = 1, u, v, w; i <= m; ++i) {
		cin >> u >> v >> w;
		edge.push_back({w, u, v});
	}
	for (int i = 1; i <= n; ++i) {
		lab[i] = i;
		sz[i] = 1;
	}
	sort(edge.begin(), edge.end());
	for (int i = 1, u, v, w; i <= q; ++i) {
		cin >> u >> v >> w;
		e.push_back({u, v, w, i});
	}
	sort(e.begin(), e.end());
	int j = 0;
	for (int i = 1; i <= q; ++i) {
		int t = e[i - 1].w;
		int l = 0, r = m - 1, s = m;
		while (l <= r) {	 
			int mid = (l + r) / 2;
			auto [w, u, v] = edge[mid];
			if (w > t) {
				s = mid;
				r = mid - 1;	
			}else l = mid + 1;
		}
		--s;
		while (j <= s) {
			auto [w, u, v] = edge[j];
			merge(u, v);
			++j;
		}
		if (!check(e[i - 1].u, e[i - 1].v)) ans[e[i - 1].i] = "No";
		else ans[e[i - 1].i] = "Yes";
		
	}
	for (int i = 1; i <= q; ++i) {
		cout << ans[i] << '\n';
	}

}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
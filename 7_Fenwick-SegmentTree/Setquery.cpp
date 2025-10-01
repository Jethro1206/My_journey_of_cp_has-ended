// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 5;

int n, a[N], b[N], q, tree[N * 4];
map<int, int> M, m;
vector<pair<int, int>> s[N], c[N];
pair<int, int> ans[N];

mt19937_64 rd(chrono::high_resolution_clock::now().time_since_epoch().count());
int Rand(int l, int h) {
    return uniform_int_distribution<long long>(l, h)(rd);
}


void update(int p, int v, int id = 1, int l = 1, int r = n) {
	if (p > r || p < l) return;
	if (l == r) {
		tree[id] = v;
		return;
	}

	int mid = (l + r) / 2;
	update(p, v, id * 2, l, mid);
	update(p, v, id * 2 + 1, mid + 1, r);
	
	tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
int get(int u, int v, int id = 1, int l = 1, int r = n) {
	if (u > r || v < l) return 0;
	if (l >= u && r <= v) return tree[id];

	int mid = (l + r) / 2;
	return get(u, v, id * 2, l, mid) + get(u, v, id * 2 + 1, mid + 1, r);

}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
        if (!m.count(a[i])) {
            m[a[i]] = Rand(1, 1e8);
        }
        a[i] = m[a[i]];
	}

	for (int i = 1; i <= n; ++i) {
		cin >> b[i];
        if (!m.count(b[i])) {
            m[b[i]] = Rand(1, 1e8);
        }
        b[i] = m[b[i]];
	}

	for (int i = 1; i <= q; ++i) {
		int x, y, l, r; cin >> x >> y >> l >> r;
		s[y].push_back({x, i});
		c[r].push_back({l, i});
	}

	for (int i = 1; i <= n; ++i) {
		if (M[a[i]]) {
			update(M[a[i]], 0);
		}
		M[a[i]] = i;
		update(i, a[i]);

		for (auto it : s[i]) {
			ans[it.second].first = get(it.first, i);
		}
	}

	M.clear();
	memset(tree, 0, sizeof tree);

	for (int i = 1; i <= n; ++i) {
		if (M[b[i]]) {
			update(M[b[i]], 0);
		}
		M[b[i]] = i;
		update(i, b[i]);

		for (auto it : c[i]) {
			ans[it.second].second = get(it.first, i);
		}
	}	

	for (int i = 1; i <= q; ++i) {
		if (ans[i].first == ans[i].second) cout << "YES \n";
		else cout << "NO \n";
	}
}
int32_t main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}

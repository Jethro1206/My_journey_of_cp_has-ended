// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;

int n, a[N + 1], q, V[N];
vector<int> tree[N * 4 + 1];

void build(int id = 1, int l = 1, int r = 1e6) {
	if (l == r) {
		tree[id].push_back(V[a[l]]);
		return;
	}
	int mid = (l + r) / 2;
	build(id * 2, l, mid);
	build(id * 2 + 1, mid + 1, r);
	int i = 0, j = 0;
	while (i < (int)tree[id * 2].size() && j < (int)tree[id * 2 + 1].size()) {
		if (tree[id * 2][i] < tree[id * 2 + 1][j]) tree[id].push_back(tree[id * 2][i++]);
		else tree[id].push_back(tree[id * 2 + 1][j++]);
	}
	while (i < (int)tree[id * 2].size()) tree[id].push_back(tree[id * 2][i++]);
	while (j < (int)tree[id * 2 + 1].size()) tree[id].push_back(tree[id * 2 + 1][j++]);
}
int get(int u, int v, int k, int id = 1, int l = 1, int r = 1e6) {
	if (u > r || v < l) return 0;
	if (l >= u && r <= v) {
		return (int)tree[id].size() - (int)(upper_bound(tree[id].begin(), tree[id].end(), k) - tree[id].begin());
	}
	int mid = (l + r) / 2;
	return get(u, v, k, id * 2, l, mid) + get(u, v, k,  id * 2 + 1, mid + 1, r);

}
int main() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		V[a[i]]++;
	}
	build();
	cout << get(1, 1e3, 1) << '\n';
}
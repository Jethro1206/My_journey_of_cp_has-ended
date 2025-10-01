// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

const int N = 2e5;

int n, m, num[N + 1], low[N + 1], cnt = 0, re[N + 1], re2[N + 1], re3[N + 1], h = 0, ans = 0, child[N + 1];
bool check[N + 1], vis[N + 1];
vector<int> adj[N + 1], sv[N + 1], adj2[N + 1];
stack<int> st;
map<pair<int, int>, bool> M;

void dfs(int u) {
	num[u] = low[u] = ++cnt;	
	st.push(u);
	for (int v : adj[u]) {
		if (check[v]) continue;
		if (!num[v]) {
			dfs(v);
			low[u] = min(low[u], low[v]);
		}else {
			low[u] = min(low[u], num[v]);
		}
	}
	if (low[u] == num[u]) {
		int t;
		++h;
		do {
			t = st.top();
			st.pop();
			check[t] = true;
			re[t] = u;
			re3[t] = h;
			re2[h] = u;
			sv[h].push_back(t);

		}while (t != u);
	}

}
void dfs2(int u) {
	vis[u] = true; child[u] = 1;
	
	for (int v : adj2[u]) {
		if (vis[v]) continue;
		dfs2(v);
		child[u] += child[v];

	}
}
int main() {
	cin >> n >> m;
	for (int i = 1, u, v; i <= m; ++i) {
		cin >> u >> v;
		adj[u].push_back(v);
	}
	for (int i = 1; i <= n; ++i) {
		if (!num[i]) dfs(i);
	}
	for (int i = 1; i <= n; ++i) {
		for (int u : adj[i]) {
			if (!M[{i, re[u]}] && sv[re3[i]].size() < 2) {
				adj2[re[u]].push_back(i);
				M[{i, re[u]}] = 1;
			}
		}
	}
	for (int i = 1; i <= h; ++i) {
		if (sv[i].size() > 1) {
			ans += sv[i].size();
			dfs2(re2[i]);
			ans += child[re2[i]] - 1;
		}
	}
	cout << ans;
}

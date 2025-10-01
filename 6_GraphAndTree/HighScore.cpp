//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e3 + 700;

vector<long long> d;
vector<tuple<int, int, int>> e;
vector<int> re[N], nre[N];

int n, m;
bool vis[N], vis2[N];

void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v, val; i <= m; ++i) {
        cin >> u >> v >> val;
		re[v].push_back(u);
		nre[u].push_back(v);
        e.push_back({u, v, val});
    }
}
void dfs(int u) {
	vis[u] = 1;

	for(int v : re[u]) {
		if(vis[v]) continue;
		dfs(v);
	}
}
void dfs2(int u) {
	vis2[u] = 1;

	for(int v : nre[u]) {
		if(vis2[v]) continue;
		dfs2(v);
	}
}
void solve() {
    d.resize(n + 1, -1e18);
    d[1] = 0;

	dfs(n);
	dfs2(1);

    for(int i = 1; i <= n; ++i) {
        for(int j = 0; j < m; ++j) {
            auto [u, v, val] = e[j];

            if(d[u] + val > d[v]) {
                if(i == n && vis[v] && vis2[v]) {
					cout << -1;
					return;
                }
                d[v] = d[u] + val;
            }
        }
    }
    cout << d[n];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
/*


*/
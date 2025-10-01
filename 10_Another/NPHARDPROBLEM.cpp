//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, m, col[N], ok = 1;
vector<int> adj[N], res[2];

void dfs(int u, int v) {
    col[u] = v;
    res[v].push_back(u);
    for (int v : adj[u]) {
        if (col[u] == col[v]) ok = 0;
        if (col[v] == -1) dfs(v, 1 - col[u]);
    }
}

void solve() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 1; i <= n; ++i) col[i] = -1;
    for (int i = 1; i <= n; ++i) {
        if (col[i] == -1) dfs(i, 0);
    }
    if (!ok) {
        cout << -1 << '\n';
    }else { 
        for (int i = 0; i < 2; ++i) {
            cout << res[i].size() << '\n';
            for (auto it : res[i]) {
                cout << it <<' ';
            }
            cout << '\n';
        }
    }
    res[0].clear();
    res[1].clear();
    for (int i = 1; i <= n; ++i) adj[i].clear();
    ok = 1;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
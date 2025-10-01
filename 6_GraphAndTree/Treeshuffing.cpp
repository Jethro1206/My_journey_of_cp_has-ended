//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, f[N][2], b[N], c[N], val[N], ans = 0;
vector<int> adj[N];

void dfs(int u, int p) {
    f[u][b[u]] += (b[u] != c[u]);
    for (int v : adj[u]) {
        if (v == p) continue;
        val[v] = min(val[v], val[u]);
        dfs(v, u);
        f[u][0] += f[v][0];
        f[u][1] += f[v][1];
    }
    int t = min(f[u][0], f[u][1]);
    ans += t * 2 * val[u];
    f[u][0] -= t;
    f[u][1] -= t;
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> val[i] >> b[i] >> c[i];
    }
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}
void solve() {
    dfs(1, 0);
    if (f[1][0] || f[1][1]) {
        cout << -1;
        return;
    }
    cout << ans;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

} 
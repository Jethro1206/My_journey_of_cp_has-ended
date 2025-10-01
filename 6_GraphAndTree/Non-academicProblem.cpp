//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 5;

int t, n, m, cnt = 0;
int low[N], num[N], c[N];
int ans = INT_MAX, all = 0;

vector<int> adj[N];

void dfs(int u, int p) {
    c[u] = 1;
    low[u] = num[u] = ++cnt;

    for (int v : adj[u]) {
        if (v == p) continue;
        if (!num[v]) {
            dfs(v, u);

            c[u] += c[v];
            low[u] = min(low[u], low[v]);

            if (low[v] > num[u]) {
                ans = min(ans, all - c[v] * (n - c[v]));
            }

        }else low[u] = min(low[u], num[v]);
    }

}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    // memset(c, 0, sizeof c); 
    all = n * (n - 1) / 2, ans = all;
    for (int i = 1; i <= n; ++i) {
        if (!num[i]) dfs(i, 0);
    }

    cout << ans << '\n';

    for (int i = 1; i <= n; ++i) {
        low[i] = num[i] = c[i] = 0;
        adj[i].clear();
    }
    cnt = 0;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) solve();

}
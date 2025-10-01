//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int n, m, cnt = 0, scc = 0;
int num[N], low[N], mark[N], f[N], pre[N];
bool vis[N];
long long d[N], cost[N];

vector<tuple<int, int, int>> edges, tmp;
vector<pair<int, int>> adj[N], bdj[N];
map<pair<int, int>, int> M;
stack<int> st;

void dfs(int u) {
    num[u] = low[u] = ++cnt;
    st.push(u);

    for (auto [v, w] : adj[u]) {
        if (mark[v]) continue;
        if (!num[v]) {
            dfs(v);
            low[u] = min(low[u], low[v]);
        }else low[u] = min(low[u], num[v]);
    }

    if (low[u] == num[u]) {
        int x; ++scc;

        do {
            x = st.top(); st.pop();
            mark[x] = 1;
            f[x] = scc;
            pre[scc] = x;

        }while (x != u);
    }
}

void Find(int u) {
    vis[u] = 1;
    for (auto [v, w] : bdj[u]) {
        if (!vis[v]) Find(v);
        d[u] = max(d[v] + w + cost[f[v]], d[u]);
    }
}
void solve() {
    cin >> n >> m;

    for (int i = 1; i <= m; ++i) {
        int u, v, w; cin >> u >> v >> w;
        adj[u].push_back({v, w});
        edges.push_back({u, v, w});
    }

    for (int i = 1; i <= n; ++i) {
        if (!num[i]) dfs(i);
    }

    pre[f[1]] = 1;
    for (int i = 1; i <= m; ++i) {
        auto [u, v, w] = edges[i - 1];
        if (f[u] == f[v]) {

            long long conv = 0;
            while (w > 0) {
                conv += w;
                w /= 2;
            } 
            
            cost[f[u]] += conv;
        }
    }

    for (int u = 1; u <= n; ++u) {
        for (auto [v, w] : adj[u]) {
            if (f[u] != f[v]) {
                tmp.push_back({w, pre[f[u]], pre[f[v]]});
            }
        }
    }

    // cout << '\n';
    // cout << tmp.size() << '\n';
    // cout << '\n';
    sort(tmp.begin(), tmp.end());
    for (int i = tmp.size() - 1; i >= 0; --i) {
        auto [w, u, v] = tmp[i];
        if (!M[{u, v}]) {
            bdj[u].push_back({v, w});
            // cout << u <<' ' << v <<' ' << w << '\n';
        }
        M[{u, v}] = 1;
    }

    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) Find(i);
    }
    long long res = 0;

    cout << d[1] + cost[f[1]];

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

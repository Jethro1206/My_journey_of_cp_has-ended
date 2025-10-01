//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, a[N], depth[N], in[N], out[N], cnt = 0, q, par[N];
vector<int> adj[N];

void dfs(int u, int p) {
    par[u] = p;
    in[u] = ++cnt;
    depth[u] = depth[p] + 1;
    for (int v : adj[u]) {
        if (v == p) continue;
        dfs(v, u);
    }
    out[u] = cnt;
}
bool cmp(int u, int v) {
    return depth[u] < depth[v];
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1, 0);
    par[1] = 1;
    for (int i = 1; i <= q; ++i) {
        int k; cin >> k; vector<int> s;

        for  (int j = 1, u; j <= k; ++j) {
            cin >> u;
            s.push_back(u);
        }
        sort(s.begin(), s.end(), cmp);
        int x = par[s[0]], ok = 1;
        for (int j = 1; j < k; ++j) {
            if (in[s[j]] < in[x] || in[s[j]] > out[x]) {
                ok = 0;
                break;
            }
            x = par[s[j]];
        }
        cout << (ok == 1 ? "YES \n" : "NO \n");
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

2 2 2 2 3
  1 1 1 1

  dp[i] = dp[k] + c[i] (k là min từ đoạn 1 -> l)  
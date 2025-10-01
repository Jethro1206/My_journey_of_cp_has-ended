//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, k, child[N], d[N] = {1}, maxx = 0;
long long ans = 0;
vector<int> adj[N];
bool del[N];

void dfs(int u, int p) {
    child[u] = 1;
    for (int v : adj[u]) {
        if (v == p || del[v]) continue;
        dfs(v, u);
        child[u] += child[v];
    }
}
int centroid(int u, int p, int m) {
    for (int v : adj[u]) {
        if (child[v] > m / 2 && !del[v] && v != p) return centroid(v, u, m);
    }
    return u;
}
void dfs2(int u, int p, int depth, bool type) {
    if (depth > k) return;
    if (type) d[depth]++;
    else ans += d[k - depth];
    maxx = max(maxx, depth);
    for (int v : adj[u]) {
        if (del[v] || v == p) continue;
        dfs2(v, u, depth + 1, type);
    }
}
void cal(int u) {
    dfs(u, 0);
    int t = centroid(u, 0, child[u]);
    del[t] = 1;
    maxx = 0;
    for (int v : adj[t]) {
        if (!del[v]) {
            dfs2(v, 0, 1, 0);
            dfs2(v, 0, 1, 1);
        }
    }
    for (int i = 1; i <= maxx; ++i) d[i] = 0;
    for (int v : adj[t]) {
        if(!del[v]) cal(v);
    }
}
void ReadInput() {
    cin >> n >> k;
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}
void solve() {
    cal(1);
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
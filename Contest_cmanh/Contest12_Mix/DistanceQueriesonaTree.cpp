//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, up[N][23], tin[N], tout[N], cnt = 0, depth[N], q;
long long tree[N * 4], lazy[N * 4];
vector<int> a[N];
vector<tuple<int, int, int>> edge;

void dfs(int u, int p) {
    depth[u] = depth[p] + 1;
    tin[u] = ++cnt;
    up[u][0] = p;
    for (int i = 1; i < 21; ++i) {
        up[u][i] = up[up[u][i - 1]][i - 1];
    }
    for (auto v : a[u]) {
        if (v == p) continue;
        dfs(v, u);
    }
    tout[u] = cnt;
}
int lca(int u, int v) {
    if (depth[v] > depth[u]) swap(u, v);
    int k = depth[u] - depth[v];
    for (int i = 0; i < 21; ++i) {
        if (k >> i & 1) u = up[u][i];   
    }
    if(u == v) return u;
    for(int i = 20; i >= 0; --i) {
        if(up[u][i] != up[v][i]) {
            u = up[u][i];
            v = up[v][i];
        }
    }
    return up[u][0];
}
void upt(int id, int l, int r) {
    if(lazy[id]) {
        tree[id] += lazy[id] * (r - l + 1);
        if (l != r) {
            lazy[id * 2] += lazy[id];
            lazy[id * 2 + 1] += lazy[id];
        }
        lazy[id] = 0;
    }
}
void update(int u, int v, long long val, int id = 1, int l = 1, int r = cnt) {
    if (u > r || v < l) return;
    if (l >= u && r <= v) {lazy[id] += val; upt(id, l, r); return;}

    int mid = (l + r) / 2;
    update(u, v, val, id * 2, l, mid);
    update(u, v, val, id * 2 + 1, mid + 1, r);
    tree[id] = tree[id * 2] + tree[id * 2 + 1];

}
long long get(int u, int id = 1, int l = 1, int r = cnt) {
    upt(id, l, r);
    if (u > r || u < l) return 0;
    if (l == r) return tree[id];
    int mid = (l + r) / 2;
    return get(u, id * 2, l, mid) + get(u, id * 2 + 1, mid + 1, r);

}
void ReadInput() {
    cin >> n;
    for (int i = 1, u, v, w; i < n; ++i) {
        cin >> u >> v >> w;
        edge.push_back({u, v, w});
        a[u].push_back(v);
        a[v].push_back(u);
    }
    cin >> q;
}
void solve() {
    dfs(1, 0);
    for (auto [u, v, w] : edge) {
        if (depth[v] > depth[u]) swap(u, v);
        update(tin[u], tout[u], w);
    }
    while (q--) {
        int type, i, j; cin >> type >> i >> j;
        if (type == 1) {
            auto &[u, v, w] = edge[i - 1];
            if (depth[v] > depth[u]) swap(u, v);
            update(tin[u], tout[u], j - w);
            w = j;
        }else {
            int x = lca(i, j);
            cout << get(tin[i]) + get(tin[j]) - 2 * get(tin[x]) << '\n';

        }
    }
}
int main() {    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
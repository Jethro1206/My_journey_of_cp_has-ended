//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
const int N = 2e5 + 5;
 
int n, q, cnt = 0;
int depth[N], head[N], a[N], id[N], sz[N], par[N], up[N][22];
int tree[N * 4];
 
vector<int> adj[N];
 
void update(int p, int val, int id = 1, int l = 1, int r = n) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] = val;
        return;
    }
 
    int mid = (l + r) / 2;
 
    update(p, val, id * 2, l, mid);
    update(p, val, id * 2 + 1, mid + 1, r);
 
    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}
 
int get(int u, int v, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id];
 
    int mid = (l + r) / 2;
 
    return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
 
int lca(int u, int v) {
    if(depth[u] < depth[v]) swap(u, v);
    int k = depth[u] - depth[v];
    for(int i = 0; (1 << i) <= k; ++i) {
        if((k >> i) & 1) {
            u = up[u][i];
        }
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
 
void dfs(int u, int p) {
    sz[u] = 1;
    par[u] = p;
    depth[u] = depth[p] + 1;
    for (int v : adj[u]) {
        if (v == p) continue;
        dfs(v, u);
 
        up[v][0] = u;
        for (int i = 1; i < 21; ++i) {
            up[v][i] = up[up[v][i - 1]][i - 1];
        }
        sz[u] += sz[v];
    }
}
 
void hld(int u, int p, int h) {
    id[u] = ++cnt;
    head[u] = h;
 
    update(id[u], a[u]);
 
    int mxsz = -1, child = -1;
    for (int v : adj[u]) {
        if (v == p) continue;
        if (sz[v] > mxsz) {
            mxsz = sz[v];
            child = v;
        }
    }
 
    if (child == -1) return;
    hld(child, u, h);
 
    for (auto v : adj[u]) {
        if (v == p || v == child) continue;
        hld(v, u, v); 
    }
    
}
 
int getpath(int u, int v) {
 
    int ans = 0, t = 0;
    while (head[u] != head[v]) {       
        if (depth[head[u]] < depth[head[v]]) swap(u, v);
        ans = max(ans, get(id[head[u]], id[u]));

        if (t == 5) break;
        t++;
        u = par[head[u]];
 
    }
 
    if (depth[u] < depth[v]) swap(u, v);
    // ans = max(ans, get(id[v], id[u]));
 
    return ans;
}
void solve() {
    cin >> n >> q;
 
    for (int i = 1; i <= n; ++i) 
        cin >> a[i];
 
    for (int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
 
    dfs(1, 0);
    hld(1, 0, 1);
 
    while (q--) {   
        int type, u, v; cin >> type >> u >> v;
        if (type == 1) {
            update(id[u], v);
        }else{
            int l = lca(u, v);
            int t = getpath(u, v);
        }
    }
 
}
int main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
 
}
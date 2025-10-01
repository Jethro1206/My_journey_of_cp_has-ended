//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;
#define fi first
#define se second
 
const int N = 1e6 + 10;
int n, Size[N], tree[N * 4], head[N], id[N], cnt = 0, depth[N], par[N], t, up[N][21];
pair<int, int> ith[N];
vector<pair<int, int>> a[N];
 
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
void update2(int u, int v, int val, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        tree[id] = val;
        return;
    }
 
    int mid = (l + r) / 2;
 
    update2(u, v, val, id * 2, l, mid);
    update2(u, v, val, id * 2 + 1, mid + 1, r);
 
    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}
int query(int u, int v, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id];
 
    int mid = (l + r) / 2;
 
    return max(query(u, v, id * 2, l, mid), query(u, v, id * 2 + 1, mid + 1, r));
}
void dfs(int u, int p) {
    Size[u] = 1;
    depth[u] = depth[p] + 1;
    par[u] = p;
 
    for(auto v : a[u]) {
        if(v.fi == p) continue;
        dfs(v.fi, u);        
        up[v.fi][0] = u;
        for (int i = 1; i < 21; ++i) {
            up[v.fi][i] = up[up[v.fi][i - 1]][i - 1];
        }
        Size[u] += Size[v.fi];
    }
}
void hld(int u, int p, int h, int cost) {
    id[u] = ++cnt;
    head[u] = h;
    int coss;
    update(id[u], cost);
    int hz = -1, hzsize = -1;
 
    for(auto v : a[u]) {
        if(v.fi == p) continue;
        if(Size[v.fi] > hzsize) {
            coss = v.se;
            hz = v.fi;
            hzsize = Size[v.fi];
        }
    }
    if(hz == -1) return;
    hld(hz, u, h, coss);
 
    for(auto v : a[u]) {
        if(v.fi == p || v.fi == hz) continue;
        hld(v.fi, u, v.fi, v.se);
    }
 
}
int lca(int u, int v) {
    if(depth[u] < depth[v]) swap(u, v);
    int k = depth[u] - depth[v];
    for(int i = 0; i < 21; ++i) {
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
int querry(int a, int b) {
    int ans = 0;
    while(head[a] != head[b]) {
        if(depth[head[a]] < depth[head[b]]) swap(a, b);
        ans = max(ans, query(id[head[a]], id[a]));
        a = par[head[a]];
    }
 
    if(depth[a] < depth[b]) swap(a, b);
   ans = max(ans, query(id[b], id[a]));
   return ans;
 
}
void change(int a, int b, int val) {
    int ans = 0;
    while(head[a] != head[b]) {
        if(depth[head[a]] < depth[head[b]]) swap(a, b);
        update2(id[head[a]], id[a], val);
        a = par[head[a]];
    }
 
    if(depth[a] < depth[b]) swap(a, b);
 
        update2(id[b], id[a], val);
}
 
void solve() {
    cin >>  t;
        while(t--) {
 
            cin >> n;
            for(int i = 1, x, y, w; i < n; ++i) {
                cin >> x >> y >> w;
                ith[i] = make_pair(x, y);
                a[x].push_back({y, w});
                a[y].push_back({x, w});
            }
            dfs(1, 0);
            hld(1, 0, 1, 0);
            string x, s;
            while(true) {
                cin >> s;
                if(s == "DONE") break;
                if(s == "QUERY") {
                    int a, b;
                    cin >> a >> b;
                    int l = lca(a, b);
                    cout << max(querry(a, l), querry(b, l)) << '\n';
                }else {
                    int a, b;
                    cin >> a >> b;
                    change(ith[a].fi, ith[a].se, b);
                }
            }
                for(int i = 1; i <= n * 4; ++i) {
                a[i].clear();
                Size[i] = 0;
                head[i] = 0;
                depth[i] = 0;
                
            }
            cnt = 0;
    }
}
int32_t main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
 
} 
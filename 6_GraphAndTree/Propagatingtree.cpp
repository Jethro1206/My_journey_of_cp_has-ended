//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n, m, In[N], Out[N], tree[2][N * 4], lazy[2][N * 4], a[N], cnt = 0, E[N], depth[N];
vector<int> adj[N];

void push(int id, int l, int r, int t) {
    if(lazy[t][id] != 0) {
        tree[t][id] += (r - l + 1) * lazy[t][id];

        if(l != r) {
            lazy[t][id * 2] += lazy[t][id];
            lazy[t][id * 2 + 1] += lazy[t][id];
        }

        lazy[t][id] = 0;
    }
    if(lazy[t ^ 1][id] != 0) {
        tree[t ^ 1][id] += (r - l + 1) * lazy[t ^ 1][id];

        if(l != r) {
            lazy[t ^ 1][id * 2] += lazy[t ^ 1][id];
            lazy[t ^ 1][id * 2 + 1] += lazy[t ^ 1][id];
        }

        lazy[t ^ 1][id] = 0;
    }
}
void update(int id, int l, int r, int u, int v, int val, int t) {
    push(id, l, r, t);
    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        lazy[t][id] += val;
        lazy[t ^ 1][id] -= val;
        push(id, l, r, t);
        return;
    }

    int mid = (l + r) / 2 ;

    update(id * 2, l, mid, u, v, val, t);
    update(id * 2 + 1, mid + 1, r, u, v, val, t);

    tree[t][id] = tree[t][id * 2] + tree[t][id * 2 + 1];
    tree[t ^ 1][id] = tree[t ^ 1][id * 2] + tree[t ^ 1][id * 2 + 1];

}
int get(int id, int l, int r, int p, int t) {
    push(id, l, r, t);

    if(p > r || p < l) return 0;
    if(l >= p && r <= p) {
        return tree[t][id];
    }
    
    int mid = (l + r) / 2;

    return get(id  * 2, l, mid, p, t) + get(id * 2 + 1, mid + 1, r, p, t);

}
void dfs(int u, int p) {
    In[u] = ++cnt;
    depth[u] = depth[p] + 1;
    for(auto v : adj[u]) {
        if(v == p) continue;
        dfs(v, u);
    }
    Out[u] = cnt;
}
void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for(int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

}
void solve() {
    dfs(1, 0);
    
    for(int i = 1; i <= n; ++i) {
        E[In[i]] = depth[i] % 2;
    }
    for(int i = 1, type, x, val; i <= m; ++i) {
        cin >> type >> x;
        if(type == 1) {
            cin >> val;
            update(1, 1, n, In[x], Out[x], val, E[In[x]]); 

        }else if(type == 2) {
                cout <<a[x] +  get(1, 1, n, In[x], E[In[x]]) << '\n';
        }
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
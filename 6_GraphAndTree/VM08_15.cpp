//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, q, Size[N], head[N], id[N], cnt = 0, tree[N * 4], oo = 1e9, par[N], node[N];
vector<int> a[N];

void update(int p, int val, int id = 1, int l = 1, int r = n) {
    if(p > r || p < l) return;
    if(l == r) {
        if(tree[id] == oo) {
            tree[id] = val;
        }else {
            tree[id] = oo;
        }
        return;
    }
    int mid = (l + r) / 2;

    update(p, val, id * 2, l, mid);
    update(p, val, id * 2 + 1, mid + 1, r);

    tree[id] = min(tree[id * 2], tree[id * 2 + 1]);
}
int get(int u, int v, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return oo;
    if(l >= u && r <= v) {
        return tree[id];
    }

    int mid = (l + r) / 2;

    return min(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
void dfs(int u, int p) {
    Size[u] = 1;
    par[u] = p;
    for(int v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
        Size[u] += Size[v];
    }
}
void hld(int u, int p, int h) {
    id[u] = ++cnt;
    head[u] = h;
    
    int hz = -1, hzsize = -1;
    for(int v : a[u]) {
        if(v == p) continue;
        if(Size[v] > hzsize) {
            hzsize = Size[v];
            hz = v;
        }
    }
    if(hz == -1) return;
    hld(hz, u, h);

    for(int v : a[u]) {
        if(v == p || v == hz) continue;
        hld(v, u, v);
    }
}
long long query(int u, int v) {
    int res = oo;
    while(head[u] != head[v]) {
        res = min(res, get(id[head[u]], id[u]));
        u = par[head[u]];
    }
    res = min(res, get(1, id[u]));
    return res == oo ? -1 : res;
}
void add() {
    cin >> n >> q;
    for(int i = 1, x, y; i < n; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void solve() {
    
    dfs(1, 0);
    hld(1, 0, 1);

    for(int i = 1; i <= n; ++i) {
        node[id[i]] = i;
        // cout << id[i] <<" ";
    }
    for(int i = 1; i <= n * 4; ++i) {
        tree[i] = oo;
    }
    
    while(q--) {
        int type, x;
        cin >> type >> x;
        if(type == 0) {
            update(id[x], id[x]);
        }else {
            if(query(x, 1) == -1) {
                cout << -1 << '\n';
            }else {
                cout << node[query(x, 1)] << '\n';
            }
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
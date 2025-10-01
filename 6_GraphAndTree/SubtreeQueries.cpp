//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, q, value[N], tree[N], In[N], Out[N], cnt = 0;
vector<long long> a[N];

void update(int id, int l, int r, int p, int val) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] = val;
        return;
    }

    int mid = (l + r) / 2;
    
    update(id * 2, l, mid, p, val);
    update(id * 2 + 1, mid + 1, r, p, val);

    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
long long get(int id, int l, int r, int u, int v) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) {
        return tree[id];
    }

    int mid = (l + r) / 2;

    return get(id * 2, l, mid, u, v) + get(id * 2 + 1, mid + 1, r, u, v);
}
void dfs(int u, int p) {
    In[u] = ++cnt;
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }
    Out[u] = cnt;
}
void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> value[i];
    }
    for(int i = 1, x, y; i < n; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void solve() {
    dfs(1, 0);

    for(int i = 1; i <= n; ++i) {
        update(1, 1, n, In[i], value[i]);
    }
    
    while(q--) {
        int type, s, x;
        cin >> type;
        if(type == 1) {
            cin >> s >> x;
            update(1, 1, n, In[s], x);
        }else {
            cin >> x;
            cout << get(1, 1, n, In[x], Out[x]) << '\n';
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
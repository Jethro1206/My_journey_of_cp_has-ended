//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, q, In[N], Out[N], cnt = 0, tree[N*4], lazy[N*4], tree2[N*4];
vector<int> a[N];
pair<int, int> query[N];

void add() {
    cin >> n;
    for(int i = 1, x, y; i < n; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }

    cin >> q;
    for(int i = 1; i <= q; ++i) {
        cin >> query[i].first >> query[i].second;
    }
}
void push(int id, int l, int r) {
    if(lazy[id] != 0) {
        tree[id] =lazy[id];
        if(l != r) {
            lazy[id * 2] = lazy[id];
            lazy[id * 2 + 1] = lazy[id];
        }
        lazy[id] = 0;
    }
}
void update(int id, int l, int r, int u, int v, int val) {
    push(id, l, r);
    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        lazy[id] = val;
        push(id, l, r);
        return;
    }

    int mid = (l + r)/2;
    update(id * 2, l, mid, u, v, val);
    update(id * 2 + 1, mid + 1, r, u, v, val);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);

}
void update2(int id, int l, int r, int p, int val) {
    if(p > r || p < l) return;
    if(l == r) {
        tree2[id] = val;
        return;
    }

    int mid = (l + r)/2;
    update2(id * 2, l, mid, p, val);
    update2(id * 2 + 1, mid + 1, r, p, val);

    tree2[id] = max(tree2[id * 2], tree2[id * 2 + 1]);

}
int get(int id, int l, int r, int p) {
    push(id, l, r);
    if(p > r || p < l) return INT_MIN;
    if(l == r) {
        return tree[id];
    }

    int mid = (l + r)/2;
    return max(get(id * 2, l, mid, p), get(id * 2 + 1, mid + 1, r, p));
}
int get2(int id, int l, int r, int u, int v) {
    // push(id, l, r);

    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree2[id];

    int mid = (l + r)/2;
    return max(get2(id * 2, l, mid, u, v), get2(id * 2 + 1, mid + 1, r, u, v));
}

void dfs(int u, int p) {
    In[u] = ++cnt;
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }
    Out[u] = cnt;
}
int Is_empty(int v) {
     int fi = get(1, 1, n, In[v]), se = get2(1, 1, n, In[v], Out[v]);
     if(fi < se || fi == 0) {
        return 0;
     }
     return 1;
}
void solve() {
    dfs(1, 0);
    
    for(int i = 1; i <= q; ++i) {
        if(query[i].first == 1) {
            update(1, 1, n, In[query[i].second], Out[query[i].second], i);
        }else if(query[i].first == 2) {
            update2(1, 1, n, In[query[i].second], i);
        }else {
            cout << Is_empty(query[i].second) << '\n';
            // cout << get2(1, 1, n, In[query[i].second], Out[query[i].second]) <<" " << get(1, 1, n, In[query[i].second]) << '\n';
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
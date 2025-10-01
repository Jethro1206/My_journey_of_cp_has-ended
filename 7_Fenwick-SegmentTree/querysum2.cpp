//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, q;
vector<long long> a, tree, lazy;

void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {tree[id] = a[l]; return;}

    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);

    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
void up(int id, int l, int r) {
    if (lazy[id]) {
        tree[id] += lazy[id] * (r - l + 1);
        if (l != r) {lazy[id * 2] += lazy[id]; lazy[id * 2 + 1] += lazy[id];}
        lazy[id] = 0;
    }
}
void update(int u, int v, long long val, int id = 1, int l = 1, int r = n) {
    up(id, l, r);   
    if (u > r || v < l) return;
    if (l >= u && r <= v) {
        lazy[id] += val; 
        up(id, l, r);
        return;
    }
    
    int mid = (l + r) / 2;

    update(u, v, val, id * 2, l, mid);
    update(u, v, val, id * 2 + 1, mid + 1, r);

    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
long long query(int u, int v, int id = 1, int l = 1, int r = n){
    up(id, l, r);
    if(u > r || v < l) return 0;
    if (l >= u && r <= v) return tree[id];

    int mid = (l + r) / 2;
    return query(u, v, id * 2, l, mid) + query(u, v, id * 2 + 1, mid + 1, r);
    
}
void ReadInput() {
    cin >> n >> q;
    a.resize(n + 1);
    tree.resize(n * 4 + 1);
    lazy.resize(n * 4 + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    build();
    while (q--) {
        int type, u, v, val; cin >> type >> u >> v;
        if (type == 1) {
            cin >> val;
            update(u, v, val);
        }
        else cout << query(u, v) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("QUERY.inp", "r", stdin);
    freopen("QUERY.out", "w", stdout);
    ReadInput();
    solve();

} 
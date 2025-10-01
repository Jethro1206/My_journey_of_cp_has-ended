//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int t, n, q, a[N];
string s;
vector<int> lazy;
vector<vector<int>> tree;

void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {
        tree[id][s[l] - '0'] = a[l];
        tree[id][1 - (s[l] - '0')] = 0;
    }else {
        int mid = (l + r) / 2;
        build(id * 2, l, mid);
        build(id * 2 + 1, mid + 1, r);
        tree[id][0] = tree[id * 2][0] ^ tree[id * 2 + 1][0];
        tree[id][1] = tree[id * 2][1] ^ tree[id * 2 + 1][1];
    }

}
void up(int id, int l, int r) {
    if (lazy[id]) {
        swap(tree[id][0], tree[id][1]);
        if (l != r) {
            lazy[id * 2] ^= lazy[id];
            lazy[id * 2 + 1] ^= lazy[id];    
        }
        lazy[id] = 0;
    }
}
void update(int u, int v, int id = 1, int l = 1, int r = n) {
    up(id, l, r);
    if (u > r || v < l) return;
    if (l >= u && r <= v) {
        lazy[id] = 1;
        up(id, l, r);
        return;
    }
    int mid = (l + r) / 2;
    update(u, v, id * 2, l, mid);
    update(u, v, id * 2 + 1, mid + 1, r);
    tree[id][0] = tree[id * 2][0] ^ tree[id * 2 + 1][0];
    tree[id][1] = tree[id * 2][1] ^ tree[id * 2 + 1][1];
    
}
int get(bool type, int u = 1, int v = n, int id = 1, int l = 1, int r = n) {
    up(id, l, r);
    if (u > r || v < l) return 0;
    if (l >= u && r <= v) {
        return tree[id][type];
    }else {
        int mid = (l + r) / 2;
        return get(type, u, v, id * 2, l, mid) ^ get(type, u, v, id * 2 + 1, mid + 1, r);
    }
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    cin >> s >> q;
    s = ' ' + s;
    lazy.assign(n * 4 + 1, 0);
    tree.assign(n * 4 + 1, vector<int>(2, 0));
    build();
    while (q--) {
        int type, l, r; cin >> type;
        if (type == 1) {
            cin >> l >> r;
            update(l, r);
        }else {
            cin >> l;
            cout << get(l) << ' ';
        }
    }
    cout << '\n';

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
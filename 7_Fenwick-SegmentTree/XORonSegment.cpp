//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int n, a[N], q, tree[N * 4][22], lazy[N * 4][22];

void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {
        for (int i = 0; i < 21; ++i) {
            if (a[l] & (1LL << i)) tree[id][i] = 1;
        }
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
    for (int i = 0; i < 21; ++i) {
        tree[id][i] = tree[id * 2][i] + tree[id * 2 + 1][i];
    }
}
void push(int id, int l, int r, int msk) {
    if (lazy[id][msk]) {
        tree[id][msk] = (r - l + 1) - tree[id][msk];
        if (l != r) {
            lazy[id * 2][msk] ^= 1;
            lazy[id * 2 + 1][msk] ^= 1;
        }
        lazy[id][msk] = 0;
    }  
}
void update(int u, int v, int msk, int id = 1, int l = 1, int r = n) {
    push(id, l, r, msk);
    if (u > r || v < l) return;
    if (l >= u && r <= v) {
        lazy[id][msk] ^= 1;
        push(id, l, r, msk);
        return;
    }
    int mid = (l + r) / 2;
    update(u, v, msk, id * 2, l, mid);
    update(u, v, msk, id * 2 + 1, mid + 1, r);
    tree[id][msk] = tree[id * 2][msk] + tree[id * 2 + 1][msk];
}
int query(int u, int v, int msk, int id = 1, int l = 1, int r = n) {
    push(id, l, r, msk);
    if (u > r || v < l) return 0;
    if (l >= u && r <= v) return tree[id][msk];
    int mid = (l + r) / 2;
    return query(u, v, msk, id * 2, l, mid) + query(u, v, msk, id * 2 + 1, mid + 1, r);
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    cin >> q;
    build();
    while (q--) {
        int type, l, r, x, ans = 0; cin >> type >> l >> r;
        if (type == 2) {
            cin >> x;
            for (int i = 0; i < 21; ++i) {
                if (x & (1LL << i)) update(l, r, i);
            }
        }else {
            for (int i = 0; i < 21; ++i) {
                ans += query(l, r, i) * (1LL << i);
            }            
            cout << ans << '\n';
        }
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
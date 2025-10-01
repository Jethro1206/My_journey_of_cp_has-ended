//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second
#define int long long

const int N = 2e5 + 10;
long long n, q, a[N];
pair<long long, long long> tree[N * 4];

void update(int id, int l, int r, int p, int newval) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id].fi = newval;
        return;
    }

    int mid = (l + r) / 2;

    update(id * 2, l, mid, p, newval);
    update(id * 2 + 1, mid + 1, r, p, newval);
    
    tree[id].fi = tree[id * 2].fi + tree[id * 2 + 1].fi;
}
void update2(int id, int l, int r, int p, int newval) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id].se = newval;
        return;
    }

    int mid = (l + r) / 2;

    update2(id * 2, l, mid, p, newval);
    update2(id * 2 + 1, mid + 1, r, p, newval);
    
    tree[id].se = tree[id * 2].se + tree[id * 2 + 1].se;
}
long long query(int id, int l, int r, int u, int v) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id].fi;

    int mid = (l + r)  / 2;

    return query(id * 2, l, mid, u, v) + query(id * 2 + 1, mid + 1, r, u, v);
}
long long query2(int id, int l, int r, int u, int v) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id].se;

    int mid = (l + r)  / 2;

    return query2(id * 2, l, mid, u, v) + query2(id * 2 + 1, mid + 1, r, u, v);
}
void up(int k, int c) {
    long long s = 1;

    for(int i = 1; i < 31; ++i) {
        s *= 2;
        if((k * s) % 2 != 0) continue;
        update2(1, 1, n, k * s, c);
    }
}
void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        if(i % 2 != 0) {
            update2(1, 1, n, i, a[i]);
            up(i, a[i]);
        }
        update(1, 1, n, i, a[i]);
    }
}
void solve() {
    for(int i = 1, type, l, r, k, c; i <= q; ++i) {
        cin >> type;
        if(type == 1) {
            cin >> k >> c;
            update(1, 1, n, k, c);
            if(k % 2 != 0) {
                update2(1, 1, n, k, c);
                up(k, c);
            }
        }else {
            cin >> l >> r;
            cout << query(1, 1, n, l, r)  + query2(1, 1, n, l, r) << '\n';
        }
    }

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("SEQ.inp", "r", stdin);
    freopen("SEQ.out", "w", stdout);
    add();
    solve();
}
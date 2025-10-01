//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 5;

int q, a[N], b[N], m = 998244353;

struct pt {
    int n;
    vector<int> suma, sumb, lazya, lazyb;
    vector<long long> tree;
    
    pt(int _n) {
        n = _n;
        tree.resize(n * 4 + 1, 0);
        suma.resize(n * 4 + 1, 0);
        sumb.resize(n * 4 + 1, 0);
        lazya.resize(n * 4 + 1, 0);
        lazyb.resize(n * 4 + 1, 0);
    }

    void push(int id, int l, int r) {
        tree[id] = (tree[id] + lazya[id] * sumb[id]) % m;
        suma[id] = (suma[id] + lazya[id] * (r - l + 1)) % m;
        tree[id] = (tree[id] + lazyb[id] * suma[id]) % m;
        sumb[id] = (sumb[id] + lazyb[id] * (r - l + 1)) % m;

        if (l != r) {
            lazya[id * 2] = (lazya[id * 2] + lazya[id]) % m;
            lazya[id * 2 + 1] = (lazya[id * 2 + 1] + lazya[id]) % m;
            lazyb[id * 2] = (lazyb[id * 2] + lazyb[id]) % m;
            lazyb[id * 2 + 1] = (lazyb[id * 2 + 1] + lazyb[id]) % m;
        }

        lazya[id] = lazyb[id] = 0;

    }
    void update(int u, int v, int newval, int newval2, int id, int l, int r) {
        push(id, l, r);
        if (u > r || v < l) return;
        if (l >= u && r <= v) {
            lazya[id] += newval;
            lazyb[id] += newval2;
            push(id, l, r);
            return;
        }

        int mid = (l + r) / 2;

        update(u, v, newval, newval2, id * 2, l, mid);
        update(u, v, newval, newval2, id * 2 + 1, mid + 1, r);

        suma[id] = (suma[id * 2] + suma[id * 2 + 1]) % m;
        sumb[id] = (sumb[id * 2] + sumb[id * 2 + 1]) % m;
        tree[id] = (tree[id * 2] + tree[id * 2 + 1]) % m;

    }

    long long get(int u, int v, int id, int l, int r) {
        push(id, l, r);
        if (u > r || v < l) return 0;
        if (l >= u && r <= v) return tree[id];

        int mid = (l + r) / 2;

        return (get(u, v, id * 2, l, mid) + get(u, v, id * 2 + 1, mid + 1, r)) % m;
    }
};

void solve() {
    int n;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }

    pt it = pt(n);

    for (int i = 1; i <= n; ++i) {
        it.update(i, i, a[i], b[i], 1, 1, n);
    }

    while (q--) {
        int type, l, r, x;
        cin >> type >> l >> r;
        
        if (type == 1) {
            cin >> x;
            it.update(l, r, x, 0, 1, 1, n);
        }else if (type == 2){
            cin >> x;
            it.update(l, r, 0, x, 1, 1, n);

        }else {
            cout << it.get(l, r, 1, 1, n) << '\n';
        }
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
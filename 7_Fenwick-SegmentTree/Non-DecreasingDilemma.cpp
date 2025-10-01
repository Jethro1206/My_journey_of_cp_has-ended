//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, a[N], q;
struct pt {
    long long len, pre, suf;
};
vector<pt> tree;

pt merge(pt l, pt r, int mid, int u, int v) {
    pt x = {l.len + r.len, l.pre, r.suf};
    if (a[mid] > a[mid + 1]) return x;  
    x.len += (l.suf * r.pre);
    if (l.pre == mid - u + 1) x.pre += r.pre;
    if (r.suf == v - mid) x.suf += l.suf;
    return x;
}
void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {
        tree[id] = {1, 1, 1};
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
    tree[id] = merge(tree[id * 2], tree[id * 2 + 1], mid, l, r);

}
void update(int p, int id = 1, int l = 1, int r = n) {
    if (p > r || p < l) return;
    if (l == r) return;
    int mid = (l + r) / 2;
    update(p, id * 2, l, mid);
    update(p, id * 2 + 1, mid + 1, r);
    tree[id] = merge(tree[id * 2], tree[id * 2 + 1], mid, l, r);

}
pt get(int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return {0, 0, 0};
    if (l >= u && r <= v) return tree[id];
    int mid = (l + r) / 2;
    return merge(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r), mid, l, r);

}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    tree.assign(n * 4 + 1, {0, 0, 0});
    build();
    for (int i = 1; i <= q; ++i) {
        int type, x, y; cin >> type >> x >> y;
        if (type == 1) {
            a[x] = y;
            update(x);
        }else {
            cout << get(x, y).len << '\n';
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
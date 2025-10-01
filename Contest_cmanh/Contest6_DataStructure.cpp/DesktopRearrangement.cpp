//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 9, NN = 1e6 + 9;

int m, n, q, x, y, cnt = 0, b[NN], tree[NN * 4];
char a[N][N];

void build(int id = 1, int l = 1, int r = cnt) {
    if (l == r) {
        tree[id] = b[l];
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);

    tree[id] = tree[id * 2 + 1] + tree[id * 2];
}
void update(int p, int id = 1, int l = 1, int r = cnt) {
    if (p > r || p < l) return;
    if (l == r) {
        tree[id] = (1 - tree[id]);
        return;
    }

    int mid = (l + r) / 2;

    update(p, id * 2, l, mid);
    update(p, id * 2 + 1, mid + 1, r);

    tree[id] = tree[id * 2 + 1] + tree[id * 2];
}
int get(int u, int v, int id = 1, int l = 1, int r = cnt) {
    if (u > r || v < l) return 0;
    if (l >= u && r <= v) return tree[id];
    
    int mid = (l + r) / 2;

    return get(u, v, id * 2, l, mid) + get(u, v, id * 2 + 1, mid + 1, r);

}
void ReadInput() {
    cin >> m >> n >> q;
    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            b[++cnt] = (a[j][i] == '*');
        }
    }
}
void solve() {
    build();
    while (q--) {
        cin >> x >> y;
        update((y - 1) * m + x);
        int t = get(1, cnt), v = get(1, t);
        cout << t - v << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
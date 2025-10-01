//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
long long n, q, in[N], out[N], cnt = 0, tree[N * 4], val[N];
vector<int> a[N];

void update(int p, long long val, int id = 1, int l = 1, int r = n) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] +=val;
        return;
    }

    int mid = (l + r) / 2;

    update(p, val, id * 2, l, mid);
    update(p , val, id * 2 + 1, mid + 1, r);

    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
long long query(int v, int u = 1, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) {
        return tree[id];
    }

    int mid = (l + r) / 2;

    return query(v, u, id * 2, l, mid) + query(v, u, id * 2 + 1, mid + 1, r);
}
void dfs(int u, int p) {
    in[u] = ++cnt;

    for(int v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }

    out[u] = cnt;
}

void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> val[i];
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
        update(in[i], val[i]);
        update(out[i] + 1, -val[i]);
    }
    for(int i = 1, type; i <= q; ++i) {
        cin >> type;
        if(type == 1) {
            long long s, x;
            cin >> s >> x;
            update(in[s], (x - val[s]));
            update(out[s] + 1, -(x - val[s]));
            val[s] = x;
        }else {
            int s;
            cin >> s;
            cout << query(in[s]) << '\n';
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
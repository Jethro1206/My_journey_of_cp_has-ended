#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int a[N], n, q, tree[N];

void update(int id, int l, int r, int k, int newval)
{
    if (k > r || k < l) {
        return;
    }
    if (l == r) {
        tree[id] = newval;
        return;
    }
    int mid = (l + r) / 2;
    update(id * 2, l, mid, k, newval);
    update(id * 2 + 1, mid + 1, r, k, newval);
    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}
int query(int id, int l, int r, int u, int v)
{
    if (u > r || v < l) {
        return 0;
    }
    if (l >= u && r <= v) {
        return tree[id];
    }
    int mid = (l + r) / 2;
    return query(id * 2, l, mid, u, v) + query(id * 2 + 1, mid + 1, r, u, v);
}
vector<pair<int, int>> v[N];
int res[N];

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    cin >> q;
    map<int, int> M;
    for (int i = 1; i <= q; ++i) {
        int l, r;
        cin >> l >> r;
        v[r].push_back({l, i});
    }
    for (int i = 1; i <= n; ++i) {
        if (M[a[i]]) update(1, 1, n, M[a[i]], 0);
        update(1, 1, n, i, 1);
        M[a[i]] = i;
        for (auto it : v[i]) res[it.second] = query(1, 1, n, it.first, i);
    }
    for (int i = 1; i <= q; ++i) cout << res[i] << '\n';
}
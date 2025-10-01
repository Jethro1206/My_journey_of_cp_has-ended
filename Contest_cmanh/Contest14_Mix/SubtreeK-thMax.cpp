//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, q, x[N], tin[N], tout[N], cnt = 0;
pair<int, int> tree[N * 4];
vector<int> a[N];

void update(int p, int val, int id = 1, int l = 1, int r = n) {
    if (p > r || p < l) return;
    if (l == r) {tree[id] = {val, l}; return;}

    int mid = (l + r) / 2;
    update(p, val, id * 2, l, mid);
    update(p, val, id * 2 + 1, mid + 1, r);
    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}
pair<int, int> get(int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return {-1e9, 0};
    if (l >= u && r <= v) return tree[id];

    int mid = (l + r) / 2;
    return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
void dfs(int u, int p) {
    tin[u] = ++cnt;
    for (int v : a[u]) {
        if (v == p) continue;
        dfs(v, u);
    }
    tout[u] = cnt;
}
void ReadInput() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> x[i];
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
}
void solve() {
    dfs(1, 0);
    for (int i = 1; i <= n; ++i) {
        update(tin[i], x[i]);
    }
    while(q--) {
        int v, i = 1, k;
        vector<pair<int, int>> x;
        cin >> v >> k;
        while(i <= k) {
            pair<int, int> t = get(tin[v], tout[v]);
            x.push_back({t.first, t.second});
            update(t.second, -1e9 + 10);
            ++i;
        }   
        cout << x[k - 1].first << '\n';
        for (int i = 0; i < k; ++i) {
            update(x[i].second, x[i].first);
        }
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
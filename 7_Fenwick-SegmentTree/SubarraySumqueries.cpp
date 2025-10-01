#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 9;
const long long MAXV = 1e9 * N;
#define ll long long
#define fo(i, a, b) for (int i = a; i <= b; i++)

ll a[N], l, r, n, q, m;
struct pt
{
    ll sum, best, prefix, suffix;
};
pt tree[N * 4];

pt combine(pt l, pt r)
{
    pt res;
    res.sum = l.sum + r.sum;
    res.prefix = max(l.prefix, l.sum + r.prefix);
    res.suffix = max(r.suffix, r.sum + l.suffix);
    res.best = max(max(l.best, r.best), l.suffix + r.prefix);
    return res;
}

void build(int id, int l, int r)
{
    if (l == r)
    {
        tree[id] = {a[l], a[l], a[l], a[l]};
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
    tree[id] = combine(tree[id * 2], tree[id * 2 + 1]);
}
void update(int id, int l, int r, int k, int newval)
{
    if (k > r || k < l)
    {
        return;
    }
    if (l == r)
    {   
        int x = tree[id].best + newval;
        tree[id] = {x, x, x, x};
        return;
    }
    int mid = (l + r) / 2;
    update(id * 2, l, mid, k, newval);
    update(id * 2 + 1, mid + 1, r, k, newval);
    tree[id] = combine(tree[id * 2], tree[id * 2 + 1]);
}
pt query(int id, int l, int r, int u, int v)
{
    if (u > r || v < l)
        return {-1000000000000, -1000000000000, -1000000000000, -1000000000000};
    if (l >= u && r <= v)
        return tree[id];
    int mid = (l + r) / 2;
    return combine(query(id * 2, l, mid, u, v), query(id * 2 + 1, mid + 1, r, u, v));
}
vector<pair<int, int>> adj[N];
vector<tuple<int, int, int>> t[N];
int32_t main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> n >> m;
    fo(i, 1, m)
    {
        int l, r, w;
        cin >> l >> r >> w;
        adj[l].push_back({i, w});
        adj[r + 1].push_back({i, -w});
    }

    int q;
    cin >> q;
    for (int i = 1; i <= q; ++i)
    {
        int k, x, y;
        cin >> k >> x >> y;
        t[k].emplace_back(x, y, i - 1);
    }

    vector<int> ans(q);
    for (int i = 1; i <= n; ++i)
    {
        for (auto [id, x] : adj[i])
        {
            a[id] += x,
            update(1, 1, m, id, x);
        }

        for (auto [x, y, id] : t[i])
        {
            ans[id] = query(1, 1, m, x, y).best;
        }
    }

    for (auto it : ans) cout << it << '\n';
}
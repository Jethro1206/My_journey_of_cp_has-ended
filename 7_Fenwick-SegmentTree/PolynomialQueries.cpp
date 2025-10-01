#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define ll long long
#define int long long
#define ii pair<ll, ll>
#define fo(i, a, b) for (int i = a; i <= b; i++)

ll n, q, a[N], tree[N], lazy[N], lazy2[N];
void build(int id, int l, int r)
{
    if (l == r)
    {
        tree[id] = a[l];
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
    tree[id] = tree[id * 2] + tree[id * 2 + 1];
}

void push(int id, int l, int r)
{
    if (lazy[id] != 0)
    {
        tree[id] += (l + r) * (r - l + 1) / 2 * lazy[id] - lazy2[id] * (r - l + 1);
        if (l != r)
        {
            lazy[id * 2] += lazy[id];
            lazy[id * 2 + 1] += lazy[id];
            lazy2[id * 2] += lazy2[id];
            lazy2[id * 2 + 1] += lazy2[id];
        }
        lazy[id] = 0;
        lazy2[id] = 0;
    }
}
void update(int id, int l, int r, int u, int v)
{
    push(id, l, r);
    if (u > r || v < l)
    {
        return;
    }
    if (l >= u && r <= v)
    {
        lazy[id]++;
        lazy2[id] += (u - 1);
        push(id, l, r);

        return;
    }
    int mid = (l + r) / 2;
    update(id * 2, l, mid, u, v);
    update(id * 2 + 1, mid + 1, r, u, v);
    tree[id] = tree[id * 2 + 1] + tree[id * 2];
}
ll query(int id, int l, int r, int u, int v)
{
    push(id, l, r);
    if (u > r || v < l)
    {
        return 0;
    }
    if (l >= u && r <= v)
    {
        return tree[id];
    }
    int mid = (l + r) / 2;
    return query(id * 2, l, mid, u, v) + query(id * 2 + 1, mid + 1, r, u, v);
}

int32_t main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> n >> q;

    fo(i, 1, n) cin >> a[i];
    build(1, 1, n);
    while (q--)
    {
        ll x, l, r;
        cin >> x >> l >> r;
        if (x == 1)
        {
            update(1, 1, n, l, r);
        }
        else
        {
            cout << query(1, 1, n, l, r) << '\n';
        }
    }
}
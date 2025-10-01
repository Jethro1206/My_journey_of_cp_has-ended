//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int t, n;
string s;

struct Segtree {
    
    vector<int> tree, lazy;
    
    Segtree(int m = 0) {
        tree.resize(m * 4 + 1);
        lazy.resize(m * 4 + 1);
    }
    void up(int id, int l, int r) {
        if(lazy[id]) {
            tree[id] += lazy[id] * (r - l + 1);
            if (l != r) {
                lazy[id * 2] += lazy[id];
                lazy[id * 2 + 1] += lazy[id];
            }
            lazy[id] = 0;
        }
    }
    void update(int u, int v, int id, int l, int r) {
        up(id, l, r);
        if (u > r || v < l) return;
        if (l >= u && r <= v) {
            lazy[id]++;
            up(id, l, r);
            return;
        }
        int mid = (l + r) / 2;

        update(u, v, id * 2, l, mid);
        update(u, v, id * 2 + 1, mid + 1, r);

        tree[id] = tree[id * 2 + 1] + tree[id * 2];
    }
    int get(int p, int id, int l, int r) {
        up(id, l, r);
        if (p > r || p < l) return 0;
        if (l == r) return tree[id]; 
        int mid = (l + r) / 2;

        return get(p, id * 2, l, mid) + get(p, id * 2 + 1, mid + 1, r);
    }

}; 

void ReadInput() {
    cin >> n;
    cin >> s;
    s = " " + s;
}
void solve() {

    vector<Segtree> tree(3, Segtree(2 * n));
    vector<int> pre(n + 1, 0);
    long long ans = 0;
    pre[0] = n + 1;
    tree[(n + 1) % 3].update(1, (n + 1), 1, 1, 2 * n);
    for (int i = 1; i <= n; ++i) {
        pre[i] = pre[i - 1] + (s[i] == '+' ? 1 : -1);
        ans += tree[pre[i] % 3].get(pre[i], 1, 1, 2 * n);
        tree[pre[i] % 3].update(1, pre[i], 1, 1, 2 * n);
        
    }
    cout << ans << '\n';

    //4 5 4 5
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) {ReadInput(); solve();}

}


//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

struct nodes {
    int pre, suf, len, val;
} val0{0, 0, 1, 0}, val1{1, 1, 1, 1};

struct pt {
    nodes tree[N * 4];

    void merge(int id) {
        tree[id].val = max({tree[id * 2].val, tree[id * 2 + 1].val, tree[id * 2].suf + tree[id * 2 + 1].pre});
        tree[id].pre = tree[id * 2].pre;
        tree[id].suf = tree[id * 2 + 1].suf;

        if (tree[id * 2].pre == tree[id * 2].len) tree[id].pre += tree[id * 2 + 1].pre;
        if (tree[id * 2 + 1].suf == tree[id * 2 + 1].len) tree[id].suf += tree[id * 2].suf;

        tree[id].len = tree[id * 2].len + tree[id * 2 + 1].len;
    }
    void update(int p, nodes val, int id, int l, int r) {
        if (p > r || p < l) return;
        if (l == r) {
            tree[id] = val;
            return;
        }

        int mid = (l + r) / 2;
        update(p, val, id * 2, l, mid);
        update(p, val, id * 2 + 1, mid + 1, r);

        merge(id);
    }
    int get() {
        return tree[1].val;
    }
} it[2];

void solve() {
    string s; cin >> s;
    int n = s.size();
    s = ' ' + s;
    for (int i = 1; i <= n; ++i) {
        if (s[i] == '0') {
            it[0].update(i, val1, 1, 1, n);
            it[1].update(i, val0, 1, 1, n);
        }else {
            it[1].update(i, val1, 1, 1, n);
            it[0].update(i, val0, 1, 1, n);
        }
    }
    
    int m; cin >> m;
    while(m--) {
        int x; cin >> x;
        if (s[x] == '0') {
            it[0].update(x, val0, 1, 1, n);
            it[1].update(x, val1, 1, 1, n);
            s[x] = '1';
        }else {

            it[0].update(x, val1, 1, 1, n);
            it[1].update(x, val0, 1, 1, n);
            s[x] = '0';
        }

        cout << max(it[1].get(), it[0].get()) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
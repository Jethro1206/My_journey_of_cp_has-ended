//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 5;

int n; 
string s;

struct state {
    int val, open, close;
} tree[N * 4];

state merge(state a, state b) {
    state x;

    int valid = min(a.open, b.close);
    x.val = a.val + b.val + valid * 2;
    x.open = a.open + b.open - valid;
    x.close = a.close + b.close - valid;

    return x;
}

void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {
        int o = (s[l] == '(');
        tree[id] = {0, o, !o};
    }
    else {
        int mid = (l + r) / 2;
        build(id * 2, l, mid);
        build(id * 2 + 1, mid + 1, r);

        tree[id] = merge(tree[id * 2], tree[id * 2 + 1]);
    }
}
state get(int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return {0, 0, 0};
    if (l >= u && r <= v) return tree[id];
    else {
        int mid = (l + r) / 2;
        return merge(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
        
    }
}
void solve() {
    cin >> s; 
    n = s.size(); s = ' ' +  s;

    build();
    
    int q; cin >> q;
    while (q--) {
        int l, r; cin >> l >> r;
        cout << get(l, r).val << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
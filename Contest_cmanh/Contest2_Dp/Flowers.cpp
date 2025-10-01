//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;
int n, a[N], res = 0, b[N], dp[N];
vector<int> tree;

void change(int p, int val, int id = 1, int l = 1, int r = n) {
    if (p > r || p < l) return;
    if (l == r) {
        tree[id] = val;
        return;
    }

    int mid = (l + r) / 2;

    change(p, val, id * 2, l, mid);
    change(p, val, id * 2 + 1, mid + 1, r);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

int get(int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return 0;
    if (l >= u && r <= v) return tree[id];
    
    int mid = (l + r) / 2;

    return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }
}
void solve() {
    tree.resize(n * 4 + 1, 0);

    for (int i = 1; i <= n; ++i) {
        dp[i] = get(1, a[i] - 1) + b[i];
        change(a[i], dp[i]);
    }

    cout << tree[1];
}

int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}

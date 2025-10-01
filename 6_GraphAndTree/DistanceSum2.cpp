//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, s = 0, child[N], ans[N];
vector<int> a[N];

void ReadInput() {
    cin >> n;
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
}
void dfs(int u, int p, int depth) {
    s += depth;
    child[u] = 1;
    for (int v : a[u]) {
        if (v == p) continue;
        dfs(v, u, depth + 1);
        child[u] += child[v];
    }
}
void dfs2(int u, int p, int depth) {
    if (u != 1) {
        ans[u] = ans[p] - child[u] + n - child[u];
    }
    for (int v : a[u]) {
        if (v == p) continue;
        dfs2(v, u, depth + 1);
    }
}
void solve() {
    for (int i = 1; i <= n; ++i) {
        child[i] = 1;
    }
    dfs(1, 0, 0);
    ans[1] = s;
    dfs2(1, 0, 0);
    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << '\n';
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}   
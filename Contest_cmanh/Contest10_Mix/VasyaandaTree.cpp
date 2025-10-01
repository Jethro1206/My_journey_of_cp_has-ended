//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 3e5 + 10;

int n, q, prefixsum[N], ans[N];
vector<int> a[N];
vector<pair<int, int>> s[N];

void dfs(int u, int p, int depth) {
    for (int v : a[u]) {
        if (v == p) continue;
        prefixsum[depth] += prefixsum[depth - 1];
        for (auto [k, val] : s[v]) {
            prefixsum[k + depth + 1] -= val;
            prefixsum[depth] += val;
        }
        ans[v] = prefixsum[depth];
        dfs(v, u, depth + 1);

        prefixsum[depth] -= prefixsum[depth - 1];
        for (auto [k, val] : s[v]) {
            prefixsum[k + depth + 1] += val;
            prefixsum[depth] -= val;
        }
        
    }
}
void ReadInput() {
    cin >> n;
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
}
void solve() {
    cin >> q;
    while (q--) {
        int x, y, z;
        cin >> x >> y >> z;
        if (y > 300000) y = 300000;
        s[x].push_back({y, z});
    }
    for (auto [k, val] : s[1]) {
        prefixsum[k + 2] -= val;
        prefixsum[1] += val;
    }
    ans[1] = prefixsum[1];
    dfs(1, 0, 2);
    for (int i = 1; i <= n; ++i) {
        cout << ans[i] <<" ";
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
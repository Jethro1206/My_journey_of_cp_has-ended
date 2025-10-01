//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int n, k, f[N];
long long ans = 0;
vector<int> adj[N];

void dfs(int u, int p) {
    
    for (int v : adj[u]) {
        if (v == p) continue;
        dfs(v, u);
        
        f[u] += f[v];
    }

    ans += min(f[u], 2 * k - f[u]);
}
void solve() {
    cin >> n >> k;
    for (int i = 1; i <= 2 * k; ++i) {
        int x; cin >> x;
        f[x]++;
    }

    for (int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 0);
    
    cout << ans;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
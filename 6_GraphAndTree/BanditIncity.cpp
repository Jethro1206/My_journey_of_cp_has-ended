//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int n;
long long a[N], leaf[N], ans = 0;
vector<int> adj[N];

void dfs(int u) {
    if (!adj[u].size()) leaf[u]++;
    for (int v : adj[u]) {
        dfs(v);
        a[u] += a[v];
        leaf[u] += leaf[v];
    }

    ans = max(ans, (a[u] + leaf[u] - 1) / leaf[u]);
}
void solve() {
    cin >> n;
    for (int i = 2; i <= n; ++i) {
        int x; cin >> x;
        adj[x].push_back(i);
    }

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    dfs(1);
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
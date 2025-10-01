//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

long long n, a[N], depth[N], s[N], justsum[N], res = 0, tt = 0;
vector<int> adj[N];

void dfs(int u, int p) {
    depth[u] = depth[p] + 1;
    for (int v : adj[u]) {
        if(v == p) continue;
        dfs(v, u);
        s[v] += (depth[v] - 1) * a[v];
        s[u] += s[v];
        justsum[v] += a[v];
        justsum[u] += justsum[v];
    }
}
void revdfs(int u, int p) { 
    if (u != 1) {
        s[u] = s[p] - justsum[u] + tt - justsum[u]; 
        justsum[u] = justsum[p] + a[u];
    } 
    for (int v : adj[u]) {
        if(v == p) continue;
        revdfs(v, u);
    }
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i]; 
        tt += a[i]; 
    }
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v; 
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}
void solve() {
    justsum[1] = a[1];
    dfs(1, 0);
    revdfs(1, 0);
    cout << *max_element(s + 1, s + n + 1);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
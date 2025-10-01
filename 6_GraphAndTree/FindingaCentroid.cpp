//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, k, child[N];
vector<int> adj[N];
bool del[N];

void dfs(int u, int p) {
    child[u] = 1;
    for (int v : adj[u]) {
        if (v == p || del[v]) continue;
        dfs(v, u);
        child[u] += child[v];
    }
}
int centroid(int u, int p, int m) {
    for (int v : adj[u]) {
        if (child[v] > m / 2 && !del[v] && v != p) return centroid(v, u, m);
    }
    return u;
}
void ReadInput() {
    cin >> n;
    for (int i = 1, u, v; i < n; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
}
void solve() {
    dfs(1, 0);
    del[1] = 1;
    cout << centroid(1, 0, child[1]);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
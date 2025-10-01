//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, k, q, up[N][21], depth[N];
vector<int> a[N];

void dfs(int u, int p) {

    up[u][0] = p;
    depth[u] = depth[p] + 1;
    for(int i = 1; i < 21; ++i) {
        up[u][i] = up[up[u][i-1]][i-1];
    }

    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }
}
int Find(int u, int v) {
    if(depth[u] < depth[v]) swap(u, v);
    k = depth[u] - depth[v];
    for(int i = 20; i >= 0; --i) {
        if((k >> i) & 1) {
            u = up[u][i];
        }
    }  
    if(u == v) return u;
    for(int i = 20; i >= 0; --i) {
        if(up[u][i] != up[v][i]) {
            u = up[u][i];
            v = up[v][i];
        }
    }
    return up[u][0];
}
int Dist(int u, int v) {
    return depth[u] + depth[v] - 2 * depth[Find(u, v)];
}
void add() {
    cin >> n >> q;
    for(int i = 1, x, y; i <= n - 1; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void solve() {
    dfs(1, 0);
    
    while(q--) {
        int u, k;
        cin >> u >> k;
        cout << Dist(u, k) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
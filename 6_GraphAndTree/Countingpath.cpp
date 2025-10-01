//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, m, up[N][21], depth[N], cnt[N], last[N];
vector<int> a[N];

void dfs(int u, int p) {
    depth[u] = depth[p] + 1;
    up[u][0] = p;

    for(int i = 1; i < 21; ++i) {
        up[u][i] = up[up[u][i - 1]][i - 1];
    }
    
    for(int v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }
}
int lca(int u, int v) {
    if(depth[u] < depth[v]) swap(u, v);
    
    int k = depth[u] - depth[v];

    for(int i = 0; i < 21; ++i) {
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
void dfs2(int u, int p) {
    
    for(int v : a[u]) {
        if(v == p) continue;
        dfs2(v, u);
        cnt[u] += cnt[v];
    }
}
void add() {
    cin >> n >> m;
    for(int i = 1, x, y; i < n; ++i) {
        cin >> x >> y;  
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void solve() {
    dfs(1, 0);
    
    for(int i = 1, a, b; i <= m; ++i) {
        cin >> a >> b;
        cnt[a]++;
        cnt[b]++;
        cnt[lca(a,b)]-= 2;
        last[lca(a, b)]++;

    }
    dfs2(1, 0);
    for(int i = 1; i <= n; ++i) {
        cout << cnt[i] + last[i] <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
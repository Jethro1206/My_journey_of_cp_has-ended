//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second 

const int N = 2e5 + 10;
int n, m, lab[N], Size[N], depth[N], save[N];
long long res[N];
vector<pair<int,int>> a[N];
struct pt {
    int u, v, w, i;
    int maxx = INT_MIN, par;
};
pt up[N][21], query[N];
bool cmp(pt U, pt V) {
    return (U.w < V.w);
}
vector<pt> tmp;


int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
bool SET(int a, int b) {
    a = Find(a);
    b = Find(b);
    if(a != b) {
        if(Size[a] < Size[b]) swap(a, b);
        Size[a] += Size[b];
        lab[b] = a;
        return 1;
    }
    return 0;
}
void dfs(int u, int p) {

    up[u][0].par = p;
    depth[u] = depth[p] + 1;

    for(int i = 1; i <= 20; ++i) {
        up[u][i].par = up[up[u][i-1].par][i-1].par;
        up[u][i].maxx = max(up[u][i-1].maxx, up[up[u][i-1].par][i-1].maxx);
    }
    for(auto v : a[u]) {
        if(v.fi == p) continue;
        up[v.fi][0].maxx = v.se;
        dfs(v.fi, u);
    }
}
long long Findd(int u, int v) {
    int maxx = 0;

    if(depth[v] > depth[u]) swap(u, v);
    int k = depth[u] - depth[v];

    for(int i = 0; i <= 20; ++i) {
        if((k >> i) & 1) {
            maxx = max(maxx, up[u][i].maxx);
            u = up[u][i].par;

        }
    }

    if(u == v) return maxx;

    for(int i = 20; i >= 0; --i) {
        if(up[u][i].par != up[v][i].par) {
            maxx = max({maxx, up[u][i].maxx, up[v][i].maxx});
            u = up[u][i].par;
            v = up[v][i].par;
        }
    }

    maxx = max({maxx, up[u][0].maxx, up[v][0].maxx});

    return maxx;


}
void add() {
    cin >> n >> m;
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        query[i] = {u, v, w};
        tmp.push_back({u, v, w, i});
    }
}
void solve() {
    sort(tmp.begin(), tmp.end(), cmp);

    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    long long weight = 0;

    for(auto it : tmp) {
        if(!SET(it.u, it.v)) continue;
        save[it.i] = 1;
        a[it.u].push_back({it.v, it.w});
        a[it.v].push_back({it.u, it.w});
        weight += it.w;
    }

    dfs(1, 0);
    
    for(int i = 1; i <= m; ++i) {
        if(save[i] == 1) {
            res[i] = weight;
            continue;
        }
        res[i] = weight - Findd(query[i].u, query[i].v) + query[i].w; 
    }

    for(int i = 1; i <= m; ++i) {
        cout << res[i] << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
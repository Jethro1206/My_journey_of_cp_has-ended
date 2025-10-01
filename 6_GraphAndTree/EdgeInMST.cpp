//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, lab[N], Size[N], num[N], low[N], cnt = 0;
string res[N];
struct pt{
    int fi, se, w, i;
};
pt a[N];
vector<pt> p;
vector<pair<int, int>> adj[N];

int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
void SET(int a, int b){
    a = Find(a);
    b = Find(b);
    
    if(a != b) {
        if(Size[a] < Size[b]) swap(a, b);
        Size[a] += Size[b];
        lab[b] = a;
    }
    
}
bool cmp(pt U, pt V) {return(U.w < V.w);}
void dfs(int u, int p) {
    num[u] = low[u] = ++cnt;

    for(auto v : adj[u]) {
        if(v.second == p) continue;
        if(!num[v.first]) {
            dfs(v.first, v.second);
            low[u] = min(low[u], low[v.first]);
            if(low[v.first] == num[v.first]) {
                res[v.second] = "any";
            }
        }else {
            low[u] = min(low[u], num[v.first]);
        }
    }
} 
void check() {
    for(int i = 0; i < p.size(); ++i) {
        p[i].fi = Find(p[i].fi);
        p[i].se = Find(p[i].se);
        adj[p[i].fi].clear();
        adj[p[i].se].clear();
        num[p[i].fi] = num[p[i].se] = 0;
        

    }

    for(int i = 0; i < p.size(); ++i) {
        if(p[i].fi == p[i].se) {
            res[p[i].i] = "none";
        }else {
            res[p[i].i] = "at least one";

            adj[p[i].fi].push_back({p[i].se, p[i].i});
            adj[p[i].se].push_back({p[i].fi, p[i].i});

        }
    }
    for(auto it : p) {
        if(!num[it.fi]) {
            dfs(it.fi, 0);
        }
    }
    for(auto it : p) {
        SET(it.fi, it.se);
    }
}
void add() {
    cin >> n >> m;
    for(int i = 1; i <= m; ++i) {
        cin >> a[i].fi >> a[i].se >> a[i].w;
        a[i].i = i;
    }
}
void solve() {
    sort(a + 1, a + m + 1, cmp);
    
    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    int i = 1;
    while(i <= m) {
        int weight = a[i].w;
        while(weight == a[i].w) {
            p.push_back({a[i].fi, a[i].se, a[i].w, a[i].i});
            ++i;
        }
        check();
        p.clear();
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
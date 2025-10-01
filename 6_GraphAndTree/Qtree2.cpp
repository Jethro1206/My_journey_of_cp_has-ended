//Write by: Jethro_
//----------------------
//https://www.spoj.com/problems/QTREE2/
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c; a <= b; ++a)

const int N = 1e5 + 10;

int n, depth[N], cnt;
ll f[N];
struct pt{
    int par;
};
pt t[N][21];
vector<pair<int,int>>a[N];

void add(){
    cin >> n;
    fo(i,1,n-1){
        int x, y, z;
        cin >> x >> y >> z;
        a[x].push_back({y,z});
        a[y].push_back({x,z});
    }
}

void dfs(int u, int p){
    depth[u] = depth[p] + 1;
    t[u][0].par = p;
    fo(i,1,20){
        t[u][i].par = t[t[u][i-1].par][i-1].par;
    }

    for(auto it : a[u]){
        if(it.first == p) continue;
        f[it.first] = f[u] + it.second;
        dfs(it.first,u);
    }

}
int lca(int u, int v){
    if(depth[u] < depth[v]) swap(u,v);
    int k = depth[u] - depth[v];
    for(int j = 0; (1 << j) <= k; ++j){
        if(k >> j & 1){
            u = t[u][j].par;
        }
    }
    if(u==v) return u;
    for(int j = 20; j >= 0; --j){
        if(t[u][j].par != t[v][j].par){
            u = t[u][j].par;
            v = t[v][j].par;
            
        }
    }
    return t[u][0].par;
}
ll dist(int u, int v){
    return f[u] + f[v] - 2*f[lca(u,v)];
}

int kth(int u, int v, int k){
    int a = lca(u,v);
    if(depth[u]-depth[a]+1 < k){
        k = dist(u,v) - k + 1;
        swap(u,v);

    }
    --k;
    for(int j = 0; (1 << j) <= k; ++j){
        if(k >> j & 1){
            u = t[u][j].par;
        }
    }
    return u;
}
void solve(){
    dfs(1,0);
    int u, v, k, u1, v1;
    string type,done;
    cin >> type >> u >> v;
    cin >> type >> u1 >> v1 >> k;
    cin>>done;
    cout << dist(u,v)<<'\n';
    cout << kth(u1,v1,k)<<'\n';


}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Qtree2.inp","r",stdin);
    //freopen("Qtree2.out","w",stdout);
    cin >> cnt;
    while(cnt--){
        add();
        solve();
    }


}
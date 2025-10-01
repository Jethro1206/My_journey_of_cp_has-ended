//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e5+10;
int n, q, depth[N],t[N][17];
bool vis[N];
vector<int> a[N];
struct pt{
    int a, b ,c;
};
pt b[N];
void add(){
    cin >> n >> q;
    fo(i,1,n-1){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
    fo(i,1,q){
        cin >> b[i].a >> b[i].b >> b[i].c;
    }
}
void dfs(int u, int p){
    depth[u] = depth[p] + 1;
    t[u][0] = p;
    for(int i = 1; i < 17; ++i){
        t[u][i] = t[t[u][i-1]][i-1]; 
    }
    for(int v : a[u]){
        if(v == p) continue;
        dfs(v,u);   
    }

}
int lca(int u, int v){
    if(depth[u] < depth[v]) swap(u,v);
    for(int i = 16; i >= 0; i--){
        if(depth[t[u][i]] >= depth[v]){
            u = t[u][i];
        }
    }
    if(u == v) return u;
    for(int i = 16; i >= 0; i--){
        if(t[u][i]!=t[v][i]){
            u = t[u][i];
            v = t[v][i];
        }
    }
    return t[u][0];
}
int dist(int a, int b){
    return (depth[a] + depth[b] - 2*depth[lca(a,b)]);
}
void solve(){
    dfs(1,0);
    fo(i,1,q){
        if(dist(b[i].a,b[i].b) == dist(b[i].a,b[i].c) + dist(b[i].b,b[i].c)){
            cout << 1 << '\n';
        }else{
            cout << 0 << '\n';
        }
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("marathon.inp","r",stdin);
    freopen("marathon.out","w",stdout);
    add();
    solve();
}   
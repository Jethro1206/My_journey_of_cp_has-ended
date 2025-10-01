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
pair<int,int>b[N];
void add(){
    cin >> n;
    fo(i,1,n-1){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
    cin >> q;
    fo(i,1,q){
        cin >> b[i].first >> b[i].second;
    }
}
void dfs(int u, int p){
    depth[u] = depth[p] + 1;
    t[u][0] = p;
    for(int i = 1; i < 21; ++i){
        t[u][i] = t[t[u][i-1]][i-1]; 
    }
    for(int v : a[u]){
        if(v == p) continue;
        dfs(v,u);   
    }

}


int lca(int u, int v){
    if(depth[u] < depth[v]) swap(u,v);
    for(int i = 20; i >= 0; i--){
        if(depth[t[u][i]] >= depth[v]){
            u = t[u][i];
        }
    }
    if(u == v) return u;
    for(int i = 20; i >= 0; i--){
        if(t[u][i]!=t[v][i]){
            u = t[u][i];
            v = t[v][i];
        }
    }
    return t[u][0];
}
void solve(){
    dfs(1,1);
    fo(i,1,q){
        cout << lca(b[i].first,b[i].second) << '\n';
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("LCA.inp","r",stdin);
    // freopen("LCA.out","w",stdout);
    add();
    solve();
}   
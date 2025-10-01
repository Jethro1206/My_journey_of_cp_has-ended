//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
int n, q, t[N][17], depth[N], lo = 0;

vector<int>a[N],kq;
void dfs(int u, int p){
    depth[u] = depth[p] + 1;
    t[u][0] = p;
    for(int i = 1; i < 17; ++i){
        t[u][i] = t[t[u][i-1]][i-1];
    }
    for(auto it : a[u]){
        if(it == p) continue;
        dfs(it,u);
    }
}

int lca(int u, int v){
    if(depth[u] < depth[v]) swap(u,v);
    for(int i = 16 ;i >= 0; i--){
        if(depth[t[u][i]] >= depth[v]){
            u = t[u][i];
        }
    }
    if(u==v) return u;
    for(int i = 16; i >= 0; i--){
        if(t[u][i]!=t[v][i]){
            u = t[u][i];
            v = t[v][i];
        }
    }
    return t[u][0];
}
void add(){
    fo(i,1,n-1){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    
    }
    cin >> q;

}
void solve(){
    int root = 1;
    dfs(1,0);
    fo(i,1,q){
        char type;
        cin >> type;
        if(type == '?'){
            int u, v;
            cin >> u >> v;
            int x,y,z, res = 0;
            x = lca(root,u);
            y = lca(root,v);
            if(depth[x]>=depth[y]){
                z = x;
            }else{
                z = y;
            }
            if(depth[z]>=depth[lca(u,v)]){
                res = z;
            }else res = lca(u,v);
            kq.push_back(res);
        }
         if(type =='!'){
            int kk;
            cin >> kk;
            root = kk;
        }
    }
    for(auto it:kq){
        cout<<it<<'\n';
    }
    // cout<<lca(8,6) <<" "<< lca(7,6) << '\n';
    // cout<<depth[3] <<" " << depth[6];
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("temp.inp","r",stdin);
    //freopen("temp.out","w",stdout);
    while(cin >> n) {
        if(n==0) break;
        add();
        solve();
        fo(i,1,n){
            a[i].clear();
        }
        kq.clear();
        memset(depth,0,sizeof(depth));
        memset(t,0,sizeof(t));
    }
}

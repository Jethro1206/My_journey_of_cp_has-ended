//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
int m, n, depth[N];
struct pt{ int y, w; };
struct pt2{ int par, minn = INT_MAX, maxx = INT_MIN; };
pt2 t[N][21];
vector<pt>a[N];
pair<int, int>b[N];
void add(){
    cin >> n;
    fo(i,1,n-1){
        int x, y, w;
        cin >> x >> y >> w;
        a[x].push_back({y,w});
        a[y].push_back({x,w});
    }
    cin >> m;
    fo(i,1,m){
        cin >> b[i].first >> b[i].second;
    }
}
void dfs(int u, int p){

    depth[u] = depth[p] + 1;
    t[u][0].par = p;
    fo(i,1,20){
        t[u][i].par = t[t[u][i-1].par][i-1].par;
        t[u][i].minn = min(t[u][i-1].minn,t[t[u][i-1].par][i-1].minn);
        t[u][i].maxx = max(t[u][i-1].maxx,t[t[u][i-1].par][i-1].maxx);

    }
    for(auto it : a[u]){
        if(it.y == p) continue;
        t[it.y][0].minn = t[it.y][0].maxx = it.w;
        dfs(it.y,u);
    }
}
void lca(int u, int v){
    
    int minn = INT_MAX, maxx = INT_MIN;
    if(depth[u] < depth[v]) swap(u,v);
    int k = depth[u] - depth[v];
    for(int i = 20; i >= 0; i--){
        if(depth[t[u][i].par] >= depth[v]){
            minn = min(minn, t[u][i].minn);
            maxx = max(maxx, t[u][i].maxx);
            u = t[u][i].par;
        }
    }

    if(u == v) {
        cout << minn <<" " << maxx << '\n';
        return;
    }
    for(int i = 20; i >= 0; i--){
        if(t[u][i].par != t[v][i].par){
            minn = min(minn, min(t[u][i].minn,t[v][i].minn));
            maxx = max(maxx, max(t[u][i].maxx,t[v][i].maxx));
            u = t[u][i].par;
            v = t[v][i].par;
        }
    }

    minn = min(minn, min(t[u][0].minn,t[v][0].minn));
    maxx = max(maxx, max(t[u][0].maxx,t[v][0].maxx));
    cout << minn <<" " << maxx << '\n';

}
void solve(){
    dfs(1,0);
    fo(i,1,m){
        lca(b[i].first, b[i].second);
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("LUBENICA.inp","r",stdin);
    //freopen("LUBENICA.out","w",stdout);
    add();
    solve();

}
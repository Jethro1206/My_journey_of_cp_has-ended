//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6+9;
int n, m, Count[N], Minus[N], in[N], save2[N];
map<int,int>S;
vector<int>Topo;
vector<pair<int,int>>a[N];
ii save[N];
int vis[N];
bool ok = true;
void add() {
    cin >> n >> m;
    fo(i, 1, m){
        int x, y;
        cin >> x >> y;
        a[x].push_back({y,i});
    }

}
void dfs(int u){
    vis[u]= 1;

    for(auto it : a[u]){
        if(!vis[it.first]) {
            dfs(it.fi);
        }else if(vis[it.first] == 1){
            cout << -1;
            exit(0);
        }
    }
    vis[u] = 2;
    Topo.push_back(u);
}
void solve() {
    fo(i,1,n) if(!vis[i]) dfs(i); 

    reverse(Topo.begin(), Topo.end());

    int ans = 0;
    bool check2 = false;
    fo(i,0,n-2){
        int u = Topo[i];
        int minn = INT_MAX;
        bool check = false;
        for(auto it : a[u]){
            if(it.first == Topo[i+1]){
                minn = min(minn,it.second);
                check = true;
            }
        }
        if(!check) check2 = true;

        ans = max(ans,minn);
    }
    if(check2){
        cout << -1;
        return;
    }
    cout << ans << '\n';
    
    for(auto it : Topo){
        cout << it <<" ";
    }
}       

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("harem.inp","r",stdin);
    freopen("harem.out","w",stdout);
    add();
    solve();    
}
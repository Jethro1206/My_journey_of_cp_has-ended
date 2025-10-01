//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
int m, n, low[N], num[N], cnt = 0;
ll dp[N], res[N];
vector<int>a[N];
bool vis[N],check[N];
void pl(int u, int v){
    res[u]+= (dp[v]*(n-1-dp[v]));
}
void dfs(int u, int p){
    low[u] = num[u] = ++cnt;
    ll node = 0, s = 0;
    dp[u] = 1;
    for(auto it : a[u]){
        if(it == p) continue;
        if(!num[it]){
            dfs(it,u);
            ++node;
            low[u] = min(low[u], low[it]);
            dp[u]+=dp[it];

            if(u == p){
                if(node > 1) {check[u] = true; pl(u,it); s+=dp[it];};
            }else if(low[it] >= num[u]) {check[u] = true; pl(u,it); s+=dp[it];};
            
        }else{
            low[u]  = min(low[u],num[it]);
        }
    }
    res[u]+=s*(n-1-s);
}   



void add(){
    cin >> n >> m;
    fo(i,1,m){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);

    }
}
void solve(){
 
    fo(i,1,n) if(!num[i]) dfs(i,i);
    fo(i,1,n){
        if(check[i]){
             cout << 2*(n-1)+res[i] << '\n';
        }else{
            cout<<2*(n-1) << '\n';
        }
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("BLO.inp","r",stdin);
    freopen("BLO.out","w",stdout);
    add();
    solve();


}
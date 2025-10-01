//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)
 
const int N = 1e6 + 10;
ll n, m, par[N], st = 0, en = 0;
vector<ll>a[N];
vector<ll>kq;
queue<ll>q;
bool vis[N];
 
bool bfs(int u ,int p){
    q.push(u);
    vis[u] = true;
    while(!q.empty()){
        ll u = q.front();
        q.pop();
        for(auto it : a[u]){
            if(vis[it] && it != par[u]){
                    st = u;
                    en = it;
                    return true;
                
            }else {
                
                par[it] = u;
                vis[it] = true;
                q.push(it);
 
            }
        }
    }
    return false;
}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
 
    }
	memset(vis, false, sizeof(vis));
 
 
}
 
void solve(){
    fo(i,1,n){
        if(!vis[i]){
 
            if(bfs(i,-1)){
                ll temp = en;                  
                while(st!=en){
                    kq.push_back(en);
                    en = par[en];
                }
                kq.push_back(st);
                
            cout << kq.size()<<'\n';
            for(auto it: kq){
                cout << it << " ";
            }
            return;
 
        }
    }
    
}
cout << "NO";
}
 
int main(){
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("CIRCUIT.inp","r",stdin);
    //freopen("CIRCUIT.out","w",stdout);
    add();
    solve();
 
}
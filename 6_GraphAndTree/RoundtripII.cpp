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
bool vis[N];
ll color[N];

bool dfs(int u){
    vis[u] = true;
    color[u] = 1;
    for(auto it : a[u]){  
              if(color[it] == 1){
            ll temp = it;
            kq.push_back(temp);
            while(u!=it){
                kq.push_back(u);
                u = par[u];
            }
            kq.push_back(temp); 
            reverse(kq.begin(),kq.end());
            cout << kq.size() << '\n';
            for(auto it : kq){
                cout << it <<" " ;
            }
            exit(0);
            return true;
       }else if(color[it] == 0){
            par[it] = u;
           if(dfs(it)) return true;
       } 

    }
    color[u] = 2;
    return false;
}

void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        a[x].push_back(y);

    }


}

void solve(){
    fo(i,1,n){
        if(!color[i] && dfs(i)){
            
            cout << "YES";
            return;
        }
    }
    
        cout << "IMPOSSIBLE";
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("CIRCUIT.inp","r",stdin);
    //freopen("CIRCUIT.out","w",stdout);
    add();
    solve();

}
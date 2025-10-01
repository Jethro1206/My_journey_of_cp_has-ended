//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, m, low[N], id[N], cnt = 0, res = 0, node = 0;
bool check[N];
vector<ll>a[N];
vector<ll>b;
void dfs(int u, int p){
    low[u] = id[u] = ++cnt;
    ll node = (p!=0);
    for(auto it : a[u]){
        if(it == p) continue;
        if(id[it]){
            low[u] = min(low[u], id[it]);
        }else{
            dfs(it, u);
            low[u] = min(low[u], low[it]);
            if(low[it]  >= id[u]){
                 node++;     
            }          

        }


    }
    if(node >= 2){
        if(!check[u]){
            b.push_back(u);
            check[u] = true;
        }

    } 
    

}
void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);

    }
}

void solve(){
    dfs(1,0);
    cout << b.size() << '\n';
    for(auto it: b){
        cout << it <<" ";
    }
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("NecessaryRoad.inp","r",stdin);
    //freopen("NecessaryRoad.out","w",stdout);
    add();
    solve();


}
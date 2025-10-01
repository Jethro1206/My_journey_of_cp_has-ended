//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)
typedef pair<ll,ll>ii;
const int N = 1e6 + 10;
const ll INF = LLONG_MAX;
 
ll m, n, a[N], d[N];
vector<ii>adj[N];
priority_queue<ii, vector<ii>, greater<ii>>q;
bool vis[N];
void add(){
    cin >> n >> m;
    fo(i,1,m){
        ll x, y, w;
        cin >> x >> y >> w;
        adj[x].push_back({w, y}); 
    }
}
void bfs(int s){
    fo(i,2,n+1) d[i] = LLONG_MAX;
    d[0] = 0;
    d[1] = 0;
    q.push({0,s});
    while(!q.empty()){
        ii temp = q.top();
        q.pop();
        ll u = temp.second, w = temp.first;
        if(w!=d[u]) continue;
        for(auto it: adj[u]){
            ll v = it.second, w2 = it.first;
            if(d[v] > d[u] + w2){
                d[v] = d[u] + w2;
                
                q.push({d[v],v});
            }
        }
    }
    fo(i,1,n){
        cout << d[i] <<" ";
    }
 
}
 
 
 
int main(){
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("SCHEDULE.inp","r",stdin);
    //freopen("SCHEDULE.out","w",stdout);
    add();
    bfs(1);
 
}
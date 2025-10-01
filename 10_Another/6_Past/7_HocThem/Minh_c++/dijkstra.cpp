#include <bits/stdc++.h>
using namespace std;
 
const int N=3000;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t;
void solve(){
    ll n,m,distanc[N],visited[N],s;
vector<pair<ll,ll>>a[N];
cin>>n>>m;
    queue<pair<ll,ll>>q;
    for(int i=1;i<=m;i++){
        ll x,y,z;
        cin>>x>>y>>z;
        a[x].push_back({y,z});
        a[y].push_back({x,z});
    }
    cin>>s;
    for(int i=1;i<=n;i++){
        sort(a[i].begin(),a[i].end());
    }
    q.push({0,s});
    for(int i=1;i<=n;i++){
        distanc[i] = INT_MAX;
    }
    distanc[s] = 0;
    while(!q.empty()){
        ll u = q.front().second;
        q.pop();
        if(visited[u]) continue;
        visited[u]=true;
        for(auto it:a[u]){
            pair<ll,ll>v;
            v.first =it.first;
            v.second = it.second;
            if(distanc[u]+v.second<distanc[v.first]){
                    distanc[v.first]= distanc[u]+v.second;
                    q.push({-distanc[v.first],v.first});
            }
        }

    }
    for(int i=s+1;i<=n;i++){
        if(distanc[i]!=INT_MAX){
        cout<<distanc[i]<<" ";}
        else{
            cout<<-1<<" ";
        }
    }


}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("dijkstra.inp","r",stdin);
    freopen("dijkstra.out","w",stdout);
    cin>>t;
    while(t--){
        solve();
    }
}
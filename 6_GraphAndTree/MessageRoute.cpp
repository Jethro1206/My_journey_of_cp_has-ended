#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

bool visited[N];
ll n,m,trace[N];
queue<ll>q;
vector<ll>a[N],kq;
void solve(){
    visited[1] = true;
    q.push(1);
    while(!q.empty()){
        ll u  = q.front();
        q.pop();
        for(auto it:a[u]){
            if(visited[it]) continue;
            trace[it] = u;
            visited[it] = true;
            q.push(it);
        }
    }
    if(visited[n]){
    kq.push_back(n);
    ll s = 1;
    while(s!=n){
        ll t = trace[n];

        n = trace[n];
        kq.push_back(n);

    }
    reverse(kq.begin(),kq.end());
    cout<<kq.size()<<'\n';
    for(auto it:kq){
         cout<<it<< " ";
    }
    }else{
        cout<<"IMPOSSIBLE";
        
    }

}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("MessageRoute.inp","r",stdin);
    //freopen("MessageRoute.out","w",stdout);
    cin>>n>>m;
    fo(i,1,m){
        ll x,y;
        cin>>x>>y;
        a[x].push_back(y);
        a[y].push_back(x);
    
    }
    solve();
}
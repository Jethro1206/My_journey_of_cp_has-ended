#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, valid[N], st = 0, en = 0, vis[N], trace[N], cmmp[N];

vector<ll>a[N],res;
queue<ll>q;
bool cmp(int U, int V){
    return(cmmp[U]<cmmp[V]);
}
void solve(){
    st = valid[1];
    en = valid[n]; 
    
    q.push(st);
    vis[1]  = 1;
    while(!q.empty()){
        ll u = q.front();
        res.push_back(u);
        q.pop();
        for(auto it : a[u]){
            if(vis[it]) continue;
            vis[it] = 1;
            trace[it] = u;
            q.push(it);
        }
    }
    for(int i = 0; i<res.size(); ++i){
        if(res[i]!=valid[i+1]) {
            cout<<"No";
            return;
        }
    }
    cout<<"Yes";

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("D.ValidBFS.inp","r",stdin);
    //freopen("D.ValidBFS.out","w",stdout);

    cin >> n;
    fo(i,1,n-1){
        ll x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
    fo(i,1,n){
        cin >> valid[i];
        cmmp[valid[i]] = i;






    }
    fo(i,1,n){
        sort(a[i].begin(),a[i].end(),cmp);
    }
    solve();
}
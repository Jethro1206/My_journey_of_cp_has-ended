#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, a[N], b[N], c[N], trace[N],trace2[N];
bool visited[N];
queue<ll>q;
void bfs(){
    q.push(n);
    ll temp = n;
    visited[n] = 1;
    while(!q.empty()){
        ll u = q.front();
        q.pop();
        if(u-a[u]>=temp) continue;
        fo(i,u-a[u],temp-1){
            ll v = i + b[i];
            if(visited[v]) continue;
            trace[v] = u;
            trace2[v] = i;
            visited[v]=true;

            q.push(v);
        }

        temp=u-a[u];
    }
}
void solve(){
    bfs();
    if(visited[0]==false) {
        cout<<-1;
        return;
    }
    vector<ll>kq;
    ll t =0;
    while(t!=n){
        kq.push_back(trace2[t]);
        t = trace[t];
    }
    reverse(kq.begin(),kq.end());
    cout<<kq.size()<< '\n';
    for(auto it:kq){
        cout << it <<" ";
    }

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-FrogTraveler.inp","r",stdin);
    //freopen("B-FrogTraveler.out","w",stdout);

    cin >> n;
    fo(i,1,n) cin >> a[i];
    fo(i,1,n) cin >> b[i];
    
    solve();



}
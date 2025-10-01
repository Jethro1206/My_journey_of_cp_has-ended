//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)
typedef pair<ll,ll>ii;
const int N = 1e6 + 10;
const ll INF = LLONG_MAX;

ll m, n, a[N], d[N], sum = 0, maxx[N], maxxx = 0;
vector<ii>adj[N];
vector<ll>kq;
priority_queue<ii, vector<ii>, greater<ii>>q;


bool vis[N];

void add(){
    cin >> n >> m;
    fo(i,1,n) cin >> a[i];
    fo(i,1,m){
        ll x, y;
        cin >> x >> y;
        adj[y].push_back({a[x], x}); 
    }
    memset(maxx, 0, sizeof(maxx));
}
void dfs(ll x){
    vis[x] = true;
    for(auto it : adj[x]){
        if(!vis[it.second]) {
            dfs(it.second);
        }
             maxx[x] = max(maxx[x], it.first + maxx[it.second]);
        
    }


}

void solve(){
    fo(i,1,n){
        if(!vis[i]) dfs(i);
        sum = 0;
        kq.push_back(maxx[i]+1);
        maxxx = max(maxxx, maxx[i] + a[i]);
    }
    cout << maxxx << '\n';
    for(auto it : kq){
        cout << it << '\n';
    }
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("SCHEDULE.inp","r",stdin);
    freopen("SCHEDULE.out","w",stdout);
    add();
    solve();

}
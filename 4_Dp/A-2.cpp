#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

vector<ii>a[N];
ll n,m,u[N],v[N],z[N],dp[N],maxxv[N],res =LLONG_MIN,maxx = LLONG_MIN;


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-2.inp","r",stdin);
    //freopen("A-2.out","w",stdout);
    cin>>n>>m;
    fo(i,1,m){
        ll x,y,z;
        cin>>x>>y>>z;
        a[z].push_back({x,y});
        maxx = max(maxx,z);


    }
    
    memset(maxxv,0,sizeof(maxxv));
    memset(dp,0,sizeof(dp));
    for(int i=0;i<N;i++){
        for(int j=0;j<a[i].size();j++){
            ll u = a[i][j].first;
            ll v = a[i][j].second;
            maxxv[v] = max(maxxv[v],dp[u] + 1);
                
        }      
        for(int j=0;j<a[i].size();j++){
            ll u = a[i][j].first;
            ll v = a[i][j].second;
            dp[v] = max(dp[v],maxxv[v]);
                
        }
    }

// 1 -> 2 1 dp[2] = 1 maxx[2] = 1;
// 2 -> 4   dp[4] = dp[2] + 1  = 2
// 2 ->5  dp[5] = dp[2] + 1 = 2;
// 5 ->4 dp[4] dp[5] + 1 = 3
// 4->3 dp[3] = dp[4] + 1 = 4;
// 3 -> 2 dp[2] = dp[3] + 1;  = 5
// 2 - >6 dp[6] =
//

// 1 -> 2 dp[2] = dp[1] + 1 = 0;
// 2 -> 3 dp[3] = dp[2]
//adu
    
    fo(i,1,n){
        res = max(res,dp[i]);
    }
    cout<<res;

 
}
//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll n, m, p, g, w[N];
pair<ll,ll>dp[3009][3009];
vector<pair<ll,ll>>adj[N];

    
void add(){
    cin >> n >> m >> p >> g;
    fo(i,1,n) cin >> w[i];
    
    fo(i,1,m){
        ll a, b, c;
        cin >> a >> b >> c; 
        adj[a].push_back({b,c});

    }   
}

void solve(){
   // priority_queue<pair<pair<ll,ll>,pair<ll,ll>> ,vector<pair<pair<ll,ll>,pair<ll,ll>>>>q;
//    vector<vector<pair<ll,ll>>>dp(n+1, vector<pair<ll,ll>>(n+1,{1e18, 1e18}));
   queue<pair<ll,ll>>q;
//    dp[0][0] = {0,0};
    fo(i,1,n){
        fo(j,1,n){
            dp[i][j] = {1e18,1e18};
        }
    }

    dp[1][1] = {0,-p};
    q.push({1,1});
    ll ans = LLONG_MAX;
//t số lần biểu diễn, c : số tiền còn lại, u đến đỉnh u, b là đỉnh biểu diễn lời
    while(!q.empty()){
        ll u = q.front().first, ww= q.front().second;
        q.pop();
       // ll t = q.top().first.first, c = q.top().first.second, u = q.top().second.first, v = q.top().second.second;
        for(auto it : adj[u]){
            ll k = ww;
            ll v = it.first, www = it.second;
            ll j = max((ll)0, (www + dp[u][ww].second + w[ww] -1)/w[ww]);
            pair<ll,ll>dl = make_pair(dp[u][ww].first + j, -(w[ww]*j-www - dp[u][ww].second));
            if(w[v] > w[ww]) k = v;
            if(dp[v][k] > dl){
                dp[v][k] = dl;
                q.push({v,k});
                if(v==n) ans = min(ans,dl.first);
            }
        }
    }
    if(ans == LLONG_MAX) ans = -1;
    cout<<ans;
}
/*
pll dp_last = pll(dp[u][wmax].fi + jump, -(w[wmax] * jump - c - dp[u][wmax].se));
            if (w[v] > w[wmax])new_wmax = v;
            if (dp[v][new_wmax] > dp_last)
            {
                dp[v][new_wmax] = dp_last;
                qe.emplace(v, new_wmax);
                if (v == n)ans = min(ans, dp_last.fi);
            }
        }
    }
    cout << (ans == oo ? -1 : ans);

*/
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B.inp","r",stdin);
    //freopen("B.out","w",stdout);
    add();
    solve();
}
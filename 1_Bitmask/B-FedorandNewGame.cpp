#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll n, m, k, a[N], res = 0;
void solve(){
    for(int i = 0; i < m; ++i){
          ll x = a[i]^a[m],t = __builtin_popcountll(x);
          if(t <= k) res++;
    }
    cout << res;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-FedorandNewGame.inp","r",stdin);
    //freopen("B-FedorandNewGame.out","w",stdout);
    cin >> n >> m >> k;
    for(int i = 0; i <= m; ++i){
        cin >> a[i];
    }
    //cout<<bitset<32>(5);
    solve();
}
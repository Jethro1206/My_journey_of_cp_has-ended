//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const ll N = 1e6 + 10;
ll n, a[N], maxx[N], res = LLONG_MIN;
vector<ll>b[N];

void dfs(ll u, ll p){
    maxx[u]=LLONG_MIN;
    // multiset<ll,greater<ll>>M;
   vector<ll>kq;
    for(auto it : b[u]){
        if(it == p) continue;
        dfs(it,u);
        a[u]+=a[it];
        maxx[u] = max(maxx[it],maxx[u]);
        kq.push_back(maxx[it]);
    }
        if(kq.size()>1){
            sort(kq.begin(),kq.end());
            ll d =0, s= 0;
            for(int i = kq.size()-2; i<kq.size();++i){
                s+=kq[i];
            }
            res = max(res,s);
        } 

        maxx[u] = max(a[u],maxx[u]);

}
void add(){
    cin >> n;
    fo(i,1,n) cin >> a[i];
    fo(i,1,n-1){
        ll x, y;
        cin >> x >> y;
        b[x].push_back(y);
        b[y].push_back(x);
        
    }
}

void solve(){
    dfs(1,1);
    if(res == LLONG_MIN){
        cout << "Impossible";
        return;
    }
    cout << res;
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("D-Chloeandpleasantprizes.inp","r",stdin);
    // freopen("D-Chloeandpleasantprizes.out","w",stdout);
    add();
    solve();

}
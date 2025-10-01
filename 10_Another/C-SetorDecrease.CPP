#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, k, a[N];

void solve(){
    ll sum = 0;
    fo(i,1,n) sum+=a[i];
    
    if(sum <= k){
        cout << 0 << '\n';
        return;
    }
    sort(a+1,a+n+1);
    
    ll p = sum-k, res = p;
    sum = 0;
    for(int i = n; i > 1; --i){
        sum += a[i];
        ll o;
        if(sum-(n-i+1)*a[1] >= p) o = 0;
        else{
            ll x = ceil((double)(p-sum+(n-i+1)*a[1])/(n-i+2));
            o = max(x,(ll)0);
        }
        res = min(res,o+n-i+1);
    }
    cout << res << '\n';


}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C.SetorDecrease.inp","r",stdin);
    //freopen("C.SetorDecrease.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> n >> k;
        fo(i,1,n) cin >> a[i];

        solve();
    }

}
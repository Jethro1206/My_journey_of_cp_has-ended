#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

//Hash:
const int N = 1e6 + 10;
const int base = 311;

//Init:
ll t = 1, n, a[N];

void solve(){

}

int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-Particles.inp","r",stdin);
    //freopen("C-Particles.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n;
        ll res = LLONG_MIN, sum = 0;
        fo(i,1,n) {
            cin >> a[i];
            res = max(res, a[i]);
        }
        for(int i = 1; i <= n; i+=2) sum+=a[i]*(bool)(a[i]>=0);
        if(sum <= 0)  sum = res;
        res = max(res,sum); sum = 0;
        
        for(int i = 0; i <= n; i+=2) sum+=a[i]*(bool)(a[i]>=0);
        if(sum <= 0)  sum = res;
        res = max(res,sum); sum = 0;
        
        cout << res << '\n';
        solve();
    }

}
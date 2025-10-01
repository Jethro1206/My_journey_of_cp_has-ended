#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, xa, xb, ya, yb, xc, yc;

void solve(){
    ll res = 1;
    if(xb<xa && xc < xa ||(xb>xa && xc > xa)){
        res+=min(abs(xb-xa),abs(xc-xa));
    }
    if(yb<ya&&yc<ya||(yb>ya&&yc>ya)){
        res+=min(abs(yb-ya),abs(yc-ya));
    }
    cout << res << '\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-ComeTogether.inp","r",stdin);
    //freopen("B-ComeTogether.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> xa >> ya >> xb >> yb >> xc >> yc;
        solve();
    }

}
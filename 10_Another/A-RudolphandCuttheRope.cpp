#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
struct pt{
    ll a,b;
};
pt s[N];
ll t, n, les[N];

void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-RudolphandCuttheRope.inp","r",stdin);
    //freopen("A-RudolphandCuttheRope.out","w",stdout);

    cin >> t;
    while(t--){
        ll res = 0, check = 0;
        cin >> n;
        fo(i,1,n){
            cin >> s[i].a >> s[i].b;
            if(s[i].a > s[i].b) res++;
        }
        // sort(les+1, les+n+1,greater<ll>());
        // fo(i,1,n){
        //     if(les[i]>0) res++;
        //     else {
        //         check = 1;
        //         break;
        //     }
        // }
        // if(check == 0) res = 0;
        cout << res << '\n';
        solve();
    }

}
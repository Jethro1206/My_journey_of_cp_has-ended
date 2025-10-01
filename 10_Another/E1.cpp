#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n;

void solve(){
    ll i =2;
    while(i <= sqrt(n)){
        ll x = 1;
        while(x < n){
            x = (x*i) + 1;
        }
            if(x == n) {
                cout << "YES"<<'\n';
                return;
            }
        ++i;
    }
    cout << "NO" << '\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("E1.inp","r",stdin);
    //freopen("E1.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> n;
        solve();
    }

}
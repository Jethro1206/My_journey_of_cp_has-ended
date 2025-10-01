#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll t, n;
void solve(){

    ll x = 1;
    while(x*2<=n){
        if(x>n){
            cout<<x-1<<'\n';
        }
        x*=2;
    }
    cout<<x-1<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-AndThenThereWereK.inp","r",stdin);
    //freopen("A-AndThenThereWereK.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n;
        solve();
    }
}
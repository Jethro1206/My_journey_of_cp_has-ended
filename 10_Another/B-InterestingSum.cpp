#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N],maxv,minv;

void solve(){

    sort(a+1,a+n+1);
    cout<<a[n]-a[1] + a[n-1]-a[2]<<'\n';

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-Interesting Sum.inp","r",stdin);
    //freopen("A-Interesting Sum.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        fo(i,1,n) cin>>a[i];
        solve();
    }
}
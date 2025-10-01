#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N];
void solve(){
    ll res=0;
    sort(a+1,a+n+1);
    for(int i=1;i<=n/2;i++){
        res+=a[n-i+1]-a[i];
    }
    cout<<res<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-SashaandArrayColoring.inp","r",stdin);
    //freopen("A-SashaandArrayColoring.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        fo(i,1,n) cin>>a[i];
        solve();
    }
}
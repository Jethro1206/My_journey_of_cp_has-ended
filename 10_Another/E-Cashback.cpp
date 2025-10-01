#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],c;
void solve(){
    ll p = n/c,res=0;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        res+=a[i];
    }
    cout<<res;

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("E-Cashback.inp","r",stdin);
    //freopen("E-Cashback.out","w",stdout);
    cin>>n>>c;
    fo(i,1,n) cin>>a[i];
    solve();
}
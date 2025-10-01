#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;
 
#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
int n;
void solve(){ 
    ll ans=0,s=n;
int  a[5] = {1,5,10,20,100};
    for(int i=4;i>=0;i--){
        ans+= s/a[i];
        s-=(s/a[i])*a[i];
 
    }
    cout<<ans;
}
 
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ALL.inp","r",stdin);
    //freopen("ALL.out","w",stdout);
    cin>>n; 
    solve();
}
#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;
 
#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll a[N],n;
void solve(){
    ll d=1,maxx=LLONG_MIN;
    fo(i,2,n){
        if(a[i]>=a[i-1]){
            d++;
        }else{
            maxx = max(maxx,d);
            d=1;
        }
    }
            maxx = max(maxx,d);
            cout<<maxx;
}
 
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ALL.inp","r",stdin);
    //freopen("ALL.out","w",stdout);
    cin>>n; 
    fo(i,1,n) cin>>a[i];
    solve();
}
#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,x,a[N];
void solve(){
    ll res=0;
    fo(i,1,n-1){
        if(a[i]+a[i+1]>x){
            ll temp =a[i]+a[i+1]-x;
            a[i+1]-=temp;
            res+=temp;
        }
    }
    if(a[n]>x) res+=a[n]-x;
    cout<<res;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-BoxesandCandies.inp","r",stdin);
    //freopen("A-BoxesandCandies.out","w",stdout);
    cin>>n>>x;
    fo(i,1,n) cin>>a[i];
    solve();
}
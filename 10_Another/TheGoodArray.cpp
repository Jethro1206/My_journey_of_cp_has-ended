#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n,k,t;
void solve(){
    vector<ll>sum(n+1,0); ll res=0;
    for(int i=1;i<=n;i++){
        ll s = (i+k-1)/k;
        sum[i] = sum[i-1];
        if(s>sum[i]){
            sum[i]++;
        }
    }
    for(int i=n;i>=1;i--){
        ll s = (i+k-1)/k;
        if(sum[n]-sum[n-i]+res<s){
            res++;
        }
    }
    cout<<res+sum[n]<<'\n';
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("TheGoodArray.inp","r",stdin);
    //freopen("TheGoodArray.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>k;
        solve();
    }
}
//1 0 0 1 0 0 1 0 0
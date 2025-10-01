#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t,n,a[N],k,q,d=0;

void solve(){
    ll d=0,res=0;
    fo(i,1,n){
        if(a[i]<=q){
            d++;
        }else{
            if(d>=k){
               ll an =(d-k+1);
               res+=(an*(an+1))/2;
               
            }
            d=0;
        }
    }
            if(d>=k){
               ll an =(d-k+1);
               res+=an*(an+1)/2;
               
            }   

    cout<<res<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-Ski Resort.inp","r",stdin);
    //freopen("C-Ski Resort.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>k>>q;
        fo(i,1,n) cin>>a[i];
      solve();
    }
}
#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N];
void solve(){
    ll res=0,d=0,len= 0;
    for(int i=1;i<=n;i++){
        if(a[i]<0){
            res-=a[i];
            len++;
        }
        if(len>=1&&a[i]==0){
            len++;
        }
        if(a[i]>0){
            if(len>=1) d++;
            res+=a[i];
            len = 0;
        }
    } 
    if(len>=1) d++;
    cout<<res<<" "<<d<<'\n';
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
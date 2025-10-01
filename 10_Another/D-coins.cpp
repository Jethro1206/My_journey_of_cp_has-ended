#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll X,Y,Z,a[N],b[N],c[N],n;
void solve(){
    ll res=0;
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    sort(c+1,c+n+1);
    for(int i=n;i>=X;i--) res+=a[i];   
    for(int i=n;i>=Y;i--) res+=b[i];
    for(int i=n;i>=Z;i--) res+=c[i];
    cout<<res;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("D-coins.inp","r",stdin);
    //freopen("D-coins.out","w",stdout);
    cin>>X>>Y>>Z;
    n = X+Y+Z;
    fo(i,1,n){
        cin>>a[i]>>b[i]>>c[i];
    }
    solve();
    
}
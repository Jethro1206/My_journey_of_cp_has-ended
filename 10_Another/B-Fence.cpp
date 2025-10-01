#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],k,minn=LLONG_MAX,s,pos;
void solve(){
    fo(i,1,k){
        s+=a[i];
    }
    minn = s;
    pos =1;
    fo(i,k+1,n){
        s+=a[i];
        s-=a[i-k];
        if(s<minn){
            minn = s;
            pos = i-k+1;
        }

    }
    cout<<pos;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-Fence.inp","r",stdin);
    //freopen("B-Fence.out","w",stdout);
    cin>>n>>k;
    fo(i,1,n){
        cin>>a[i];
    }
    solve();
}
    
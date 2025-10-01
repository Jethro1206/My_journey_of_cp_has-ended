#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],q;
void solve(){
    sort(a+1,a+n+1);
    while(q--){
        ll m;
        cin>>m;
        cout<<upper_bound(a+1,a+n+1,m)-a-1<<'\n';
    }
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-Interestingdrink.inp","r",stdin);
    //freopen("B-Interestingdrink.out","w",stdout);
    cin>>n;
    fo(i,1,n){
        cin>>a[i];
    }
    cin>>q;
    solve();
}
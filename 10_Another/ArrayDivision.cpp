#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,k,a[N],sum;
bool check(ll x){
    ll s = 0, d = 0;
    fo(i,1,n){
        if(a[i]>x) return false;

        if(s+a[i]>x){
            d++;
            s=a[i];
        }else{
            s+=a[i];
        }
    }
    if(s>0) d++;
    return d<=k;
}
void solve(){
    ll l = 0, r=sum,res = 0;
    while(l<=r){
        ll mid = (l+r)/2;
        if(check(mid)){
            res = mid;
            r = mid-1;
        }else{
            l = mid+1;
        }
    }
    cout<<res;

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ArrayDivision.inp","r",stdin);
    //freopen("ArrayDivision.out","w",stdout);
    cin >> n >> k;
    fo(i,1,n) {
        cin >> a[i];
        sum+=a[i];
    }

    solve();
}
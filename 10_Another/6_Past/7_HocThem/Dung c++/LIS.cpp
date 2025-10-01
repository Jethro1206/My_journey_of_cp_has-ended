#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
vector<long long>v;
stack<long long>st;

ll n,a[N],f[N],m=1;
void solve(){
    f[1] = a[1];
    fo(i,2,n){
        if(a[i]>f[m]){
            f[++m] = a[i];
        }else if(a[i]<f[1]){
            f[1] = a[i];
        }else{
            ll t = lower_bound(f+1,f+m+1,a[i]) - f;
            f[t] = a[i];
        }
    }
    cout<<m;

}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("LIS.inp","r",stdin);
    //freopen("LIS.out","w",stdout);
    cin>>n;
    fo(i,1,n) cin>>a[i];
    solve();
}
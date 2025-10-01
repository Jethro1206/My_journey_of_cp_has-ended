#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N],dp[N],s=0;


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-FairDivision.inp","r",stdin);
    //freopen("B-FairDivision.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        ll mot=0,hai=0;
        fo(i,1,n){
            cin>>a[i];
        }
        sort(a+1,a+n+1,greater<int>());
        fo(i,1,n){
            if(mot<=hai){
                mot+=a[i];
            }else{
                hai+=a[i];
            }
        }
        if(mot==hai){
            cout<<"YES"<<'\n';
        }else{
            cout<<"NO"<<'\n';
        }
    }
}
// 1 2 3 4 5
// 1 5 -1
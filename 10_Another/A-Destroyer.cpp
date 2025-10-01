#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N],temp;
unordered_map<ll,ll>M;
void solve(){
    sort(a+1,a+n+1);
    fo(i,2,n){
        if((a[i]-a[i-1])>1){
            cout<<"NO"<<'\n';
            return;
        }
    }
    fo(i,1,100){
        if(M[i]>M[i-1]){
            cout<<"NO"<<'\n';
            return;
        }
    }
    cout<<"YES"<<'\n';
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-Destroyer.inp","r",stdin);
    //freopen("A-Destroyer.out","w",stdout);
    cin>>t;
    while(t--){
        temp = 0;
        cin>>n;
        fo(i,1,n){
            cin>>a[i];
            M[a[i]]++;
        }
        solve();
        M.clear();

   }
}
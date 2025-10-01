#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,a[N],res;
void solve(){
    res=0;
    multiset<ll>M;
    fo(i,1,n){
        if(a[i]!=0){
            M.insert(a[i]);
        }else{
             if(M.size()!=0){
                res+=*(--M.end());
                M.erase(M.find(*(--M.end())));
            }
        }
    }
    cout<<res<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-PoweringtheHero.inp","r",stdin);
    //freopen("C-PoweringtheHero.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        fo(i,1,n){
            cin>>a[i];
        }
        solve();
    }

}
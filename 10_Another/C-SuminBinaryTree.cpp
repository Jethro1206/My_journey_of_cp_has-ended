#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n;
void solve(){
    ll s= n,res=0;
    while(s>=1){
        res+=s;
        s/=2;
    }
    cout<<res<<'\n';
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("C-SuminBinaryTree.inp","r",stdin);
    //freopen("C-SuminBinaryTree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n;
        solve();
    }
}
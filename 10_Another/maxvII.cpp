#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long MAXV = 15000ll * N;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll a[N],l,r,n,s[N];
multiset<ll>p;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ALL.inp","r",stdin);
    //freopen("ALL.out","w",stdout);
    cin>>n>>l>>r;
    fo(i,1,n){
        cin>>a[i];
        s[i] = s[i-1]+a[i];
    }
    s[0] = 0;
    ll maxx = LLONG_MIN;
    for(int j=l;j<=n;j++){
        if(j>r){
            p.erase(p.find(s[j-r-1]));
        }
        p.insert(s[j-l]);
        maxx = max(maxx,s[j]-*p.begin());


    }
    cout<<maxx;
}
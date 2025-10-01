#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll t,n,k,g;
void solve(){
    ll temp = (k*g) - (g/2) -1;
    ll s1 = (k*g) - temp;
    if(s1/(n-1)<(g/2)){
        cout<<temp%g + s1<<'\n';
    }

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-Astrophysicists.inp","r",stdin);
    //freopen("B-Astrophysicists.out","w",stdout);

    cin>>n>>k>>g;
    solve();
}
//19 6
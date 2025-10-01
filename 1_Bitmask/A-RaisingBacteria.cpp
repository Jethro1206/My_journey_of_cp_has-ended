#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n;
void solve(){
    ll res = 0;
    if((double)log2(n)==(int)log2(n)){
        cout<<1;
        return;
    }else{
        while(n/2!=0){
            if(n%2==1){
                res++;
            }
            n/=2;
        }
    }
    cout << res +1;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-RaisingBacteria.inp","r",stdin);
    //freopen("A-RaisingBacteria.out","w",stdout);
    cin >> n;
    solve();
}
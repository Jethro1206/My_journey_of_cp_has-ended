#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, a[N];

void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-MochaandMath.inp","r",stdin);
    //freopen("A-MochaandMath.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n;
        fo(i,1,n){
            cin >> a[i];
        }
        ll temp = a[1];
        fo(i,2,n){
            temp &= a[i];
        }
        cout<<temp<<'\n';
        
    }

}
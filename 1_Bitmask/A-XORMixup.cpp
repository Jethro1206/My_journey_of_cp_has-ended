#include <bits/stdc++.h>
using namespace std;
 
const int N=101;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, n, a[N];

void solve(){
    fo(i,1,n){
        ll temp = 0;
        fo(j,1,n){
            if(i != j){
                temp^=a[j];
            }
        }
        if(temp == a[i]){
            cout << a[i]<<'\n';
            return;
        }
    }
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("A-XORMixup.inp","r",stdin);
    //freopen("A-XORMixup.out","w",stdout);
    cin >> t;

    while(t--){
        cin >> n;
        fo(i,1,n) cin >> a[i];

        solve();
    }

}
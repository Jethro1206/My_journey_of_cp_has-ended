//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
ll t, n, a[N], k, res = 0, save = 0;

void add(){
    cin >> t;
    while(t--){
         save = 0;
        cin >> n >> k;
        res = 0;
        fo(i,1,n) cin >> a[i];
        sort(a+1,a+n+1);
        ll i =1;
        while(i<=n){
            save = 0; ll j  = i+1;
            for(;j<=n;j++){
                if(abs(a[j]-a[j-1])>k) break;
            }
            res = max(res,j-i);
            i = j;

        }

        cout << n - res << '\n';
    }
}
// 1 2 3 4 5 6

void solve(){
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("DBalancedRound.inp","r",stdin);
    //freopen("DBalancedRound.out","w",stdout);
    add();

}
#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, d, b[N], cnt[N],a[N], t;

void solve(){
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("[growing3..inp","r",stdin);
    //freopen("[growing3..out","w",stdout);

    cin >> n >> t;
    while(t--){
        ll l, r, k;
        cin >> l >> r >> k;
        b[l] += (k-l);
        b[r+1]-=(k-l);
        cnt[l]++;
        cnt[r+1]--;
        solve();
    }
    fo(i,1,n){
        b[i]+=b[i-1];
        cnt[i]+=cnt[i-1];
        a[i] = b[i] + i*cnt[i];
        cout << a[i] << " ";
    }

}
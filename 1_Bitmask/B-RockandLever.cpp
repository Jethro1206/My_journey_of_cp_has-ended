#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll t, a[N], b[N], n;
unordered_map<ll,ll>M;
void solve(){
    ll res = 0;
    fo(i,1,n){
        ll temp = a[i], d = 0;
        while(temp!=0){
            d++;
            temp = (temp>>1);
        }
        b[i] = d;

    }
    fo(i,1,n){
            M[b[i]]++;
            res+=(M[b[i]]-1);
    }
    M.clear();
    cout << res << '\n';

}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-RockandLever.inp","r",stdin);
    //freopen("B-RockandLever.out","w",stdout);

    cin >> t;
    while(t--){
        cin >> n;
        fo(i,1,n) cin >> a[i];

        solve();    
    }

}
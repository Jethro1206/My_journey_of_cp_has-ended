#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

//Hash:#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
const int base = 311;
const int MOD[5] = {(ll)978846151, (ll)1e9+7, (ll)1e9+2277, (ll)1e9+5277, (ll)1e9+8277};

//Init:
ll t = 1, n,m,k, s[N], tree[N], lazy[N];
struct pt{
    ll i,j,k;
};
bool cmp(pt U, pt V){
    return(U.k>V.k);
}
pt a[N];
multiset<ll>M;
int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Fillchar.inp","r",stdin);
    //freopen("Fillchar.out","w",stdout);

    cin >> n >> m;
    fo(i,1,m){
        cin >> a[i].i >> a[i].j >> a[i].k;

    }
    sort(a+1,a+m+1,cmp);

        ll l = a[m].i , r = a[m].j;
        s[a[m].i-1]-= a[m].k;
        s[a[m].j]+=a[m].k;
    for(int i = m-1; i >= 1 ; --i){
        if(a[i].i>=l && a[i].j <= r){
            continue;
        }
        if(a[i].j>=l && a[i].i < l){
            
            s[a[i].i-1]-= a[i].k;
            s[l-1]+=a[i].k;

        }
        if(a[i].j>=l && a[i].j > r){
            s[r]-= a[i].k;
            s[a[i].j]+=a[i].k;

        }
        l = min(l,a[i].i);
        r = max(r,a[i].j);
    }
    for(int i = n; i>=1;i--){
        s[i]+=s[i+1];
        
    }
    fo(i,1,n) cout << s[i] << " ";


}
 /*
    4 6
    1 4
 */
//   0 -9 0 9 0 0
//    -9    9

const int N = 1e6 + 10;
const int base = 311;
const int MOD[5] = {(ll)978846151, (ll)1e9+7, (ll)1e9+2277, (ll)1e9+5277, (ll)1e9+8277};

//Init:
ll t = 1, n, m, k;

void solve(){

}

int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("FIllchar.inp","r",stdin);
    //freopen("FIllchar.out","w",stdout);

    while(t--){
        cin >> n >> m >> k;
        solve();
    }

}
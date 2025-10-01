#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

const int N = 1e6 + 10;
const int base = 311;
const int MOD[5] = {(ll)978846151, (ll)1e9+7, (ll)1e9+2277, (ll)1e9+5277, (ll)1e9+8277};

//Init:
ll t = 1, n, m, lab[N];
vector<ll>a[N];

ll find_set(ll x){
    if(lab[x] == x){
        return x;
    }else{
        return lab[x] = find_set(lab[x]);
    }
}
ll union_set(ll a, ll b){
    a = find_set(a);
    b = find_set(b);
    if(a!=b){
        if(lab[a]>lab[b]){
            swap(a,b);

        }
        lab[b] = a;
        return 1;
    }   
    return 0;
}

int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DSF.inp","r",stdin);
    freopen("DSF.out","w",stdout);

    cin >> n >> m;
    fo(i,1,n){
        lab[i] = i;
    }
    ll s = n;
    while(m--){
        ll x,y; cin >> x >> y;
        if(union_set(x,y)){
            s--;
        }
        cout << s << '\n';
    }

}
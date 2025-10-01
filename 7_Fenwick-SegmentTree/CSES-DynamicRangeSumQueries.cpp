#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, q, a[N], tree[N];

void update(int u, int v){
    ll i = u;
    while(i<=n){
        tree[i]+=v;
        i += (i & (-i));
    }
}
ll get(int u){
    ll i = u, sum = 0;
    while(i>0){
        sum+=tree[i];
        i -= (i & (-i));
    }
    return sum;
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("5_Fenwick-Seg-Tree.inp","r",stdin);
    //freopen("5_Fenwick-Seg-Tree.out","w",stdout);

    cin >> n >> q;
    fo(i,1,n) {
        cin >> a[i];
        update(i,a[i]);
    }
    while(q--){
        char x;
        cin >> x;
        if(x=='1'){
            ll k, u;
            cin >> k >> u;
            update(k,u-a[k]);
            a[k]=u;
        }else{
            ll l, r;
            cin >> l >> r;
            cout<<get(r)-get(l-1)<<'\n';
        }
    }

}
// 5 - >1 
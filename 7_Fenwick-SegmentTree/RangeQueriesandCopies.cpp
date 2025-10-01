#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, q, a[N], tree[N], cnt = 1, len[N];
struct pt{
    ll f,s,sum;
};
pt spr[N*10];
void update(int id, int l, int r, ll &root, int val){

   spr[cnt].f = spr[root].f;
   spr[cnt].s = spr[root].s;
   spr[cnt].sum = spr[root].sum+ val;
   root = cnt;
   cnt++;
   if(l==r) return;
   int mid = (l+r)/2;
   if(id <= mid){
        update(id, l, mid, spr[root].f, val);

   }else{
        update(id, mid+1,r, spr[root].s, val);
    
   }

    
}   
ll query(int id, int l, int r, int u, int v){
    if(l>=u && r<=v){
        return spr[id].sum;

    }
    int mid = (l+r)/2;
        return (u<=mid?query(spr[id].f, l, mid,u, v):0) +
           (mid<v?query(spr[id].s, mid+1, r,u, v):0);
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("RangeQueriesandCopies.inp","r",stdin);
    //freopen("RangeQueriesandCopies.out","w",stdout);

    cin >> n >> q;
    len[1] = 1;
    fo(i,1,n){
        cin >> a[i];
        update(i,1,n,len[1],a[i]);
        // ll p = root[1];
        // root[1] = ++cnt;
        // update(1,n,i,root[1], root[1]-1,a[i]);
    }
    ll sz = 1;
    while(q--){
        ll type, k, val, x, newr, l, r;
        cin >> type;
        if(type == 1){
            cin >> k >> x >> val;
            update(x,1,n,len[k],val-query(len[k],1,n,x,x));
        }else if(type == 2){
            cin >> k >> l >> r;
            cout << query(len[k],1,n,l,r) << '\n';
        }else{
            cin >> k;
            len[++sz] = len[k];

        }
    }

}
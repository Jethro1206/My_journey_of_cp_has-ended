#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, q, a[N], tree[N];
struct pt{
    ll lz1,lz2;
};
pt lazy[N];
void build(int id, int l, int r){
    if(l==r){
        tree[id] = a[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = tree[id*2] + tree[id*2+1];
    
}

void push(int id, int l, int r){
    if(lazy[id].lz2!=0){
        tree[id]=(r-l+1)*lazy[id].lz2;        
        if(l!=r){
            lazy[id*2].lz1 = 0;
            lazy[id*2+1].lz1 = 0;
            lazy[id*2].lz2 = lazy[id].lz2;
            lazy[id*2+1].lz2 = lazy[id].lz2;
        }
        lazy[id].lz2 = 0;   

    }
    if(lazy[id].lz1!=0){
        tree[id]+=(r-l+1)*lazy[id].lz1;
        if(l!=r){
            lazy[id*2].lz1+=lazy[id].lz1;
            lazy[id*2+1].lz1+=lazy[id].lz1;
        }
        lazy[id].lz1 = 0;
    }

}
void update(int id, int l, int r, int u, int v, int newval, bool check){
    push(id,l,r);
    if(u>r||v<l){
        return;
    }
    if(l>=u&&r<=v){
        if(check==true){
            lazy[id].lz1 = 0;
            lazy[id].lz2 = newval;
        }else{
            lazy[id].lz1 += newval;
        }
        push(id,l,r);

        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,u,v,newval,check);
    update(id*2+1,mid+1,r,u,v,newval,check);
    tree[id] = tree[id*2+1] + tree[id*2];
}
ll query(int id, int l, int r, int u, int v){
    push(id,l,r);
    if(u>r||v<l){
        return 0;
    }
    if(l>=u&&r<=v){
        return tree[id];
    }
    int mid = (l+r)/2;
    return query(id*2,l,mid,u,v) + query(id*2+1,mid+1,r,u,v);
    
}


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("Lazy(C).inp","r",stdin);
    //freopen("Lazy(C).out","w",stdout);

    cin >> n >> q;
    fo(i,1,n) cin >> a[i];
    build(1,1,n);
    while(q--){
        ll x;
        cin >> x;
        if(x == 1){
            ll l,r,newval;
            cin >> l >> r >> newval;
            update(1,1,n,l,r,newval,false);
        }else if(x==2){  
            ll l,r,newval;
            cin >> l >> r >> newval;
            update(1,1,n,l,r,newval,true);
        }else{
            ll l,r;
            cin >> l >> r;
            cout << query(1,1,n,l,r) << '\n';
        }
    }

}

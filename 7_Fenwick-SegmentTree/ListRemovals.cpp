#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
 
ll n, tree[N], a[N], pos = 0;

void build(int id, int l, int r){
    if(l==r){
        tree[id] = 1;
        return;
    }
    int mid = (l+r)>>1;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = tree[id*2] + tree[id*2+1];
}
void update(int id, int l, int r, int k, int val){
    if(k>r || k<l) return;
    if(l==r){
        tree[id] =val;
        return;
    }
    int mid = (l+r)/2;
    update(id*2, l , mid , k, val);
    update(id*2+1, mid + 1, r, k, val);
    tree[id] = tree[id*2+1] + tree[id*2];

}
ll get(int id , int l ,int r, int u, int v){
    if(u>r || v<l) return 0;
    if(l>=u&&r<=v){
        return tree[id];
    }
    int mid = (l+r)/2;
    return get(id*2, l , mid , u, v) + get(id*2+1,mid+1,r,u,v);

}
ll find(ll x){
    ll l = 1, r = n;
    while(l<=r){
        ll mid = (l+r)/2;
        ll v = get(1,1,n,1,mid);
        if(v>=x){
            r = mid -1;
        }else{
            l = mid+1;
        }

    }
    update(1,1,n,l,0);
    return a[l];
}


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ListRemovals.inp","r",stdin);
    //freopen("ListRemovals.out","w",stdout);

    cin >> n;
    fo(i,1,n){
        cin >> a[i];
    }
    build(1,1,n);
    ll temp = n;
    while(temp--){
        ll x;
        cin >> x;
        cout<<find(x)<<" ";
    }

}
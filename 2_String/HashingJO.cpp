#include <iostream>
#include <vector>
#define ll unsigned long long
#define get_an_ac ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
using namespace std;
class Segtree {
    vector<ll> tree, lazy, cnt;
public:
    Segtree(ll n) {tree.resize(4*n, 0); lazy.resize(4*n, 0); cnt.resize(4*n, 0);}
    void build(ll node, ll bd, ll kt, ll vt, ll gt) {
        if (vt < bd || kt < vt) return;
        if (bd == kt) {tree[node] = gt;return;}
        ll m = (bd+kt)/2;
        if (vt <= m) build(node*2, bd, m, vt, gt);
        else build(node*2+1, m + 1, kt, vt, gt);
        tree[node] = tree[node*2]+tree[node*2+1];
    }
    void push(ll node, ll bd, ll kt) {
        if (cnt[node] != 0) {
            tree[node] += cnt[node]*(bd+kt)*(kt-bd+1)/2-lazy[node]*(kt-bd+1);
            if (bd != kt) {lazy[node*2] += lazy[node]; lazy[node*2+1] += lazy[node]; cnt[node*2] += cnt[node]; cnt[node*2+1] += cnt[node];}
            lazy[node] = 0; cnt[node] = 0;
        }
        return;
    }
    void update(ll node, ll bd, ll kt, ll l, ll r) {
        push(node, bd, kt);
        if (r < bd || kt < l) return;
        if (l <= bd && kt <= r) {
            tree[node] += (bd+kt)*(kt-bd+1)/2-(l-1)*(kt-bd+1);
            if (bd != kt) {lazy[node*2] += l-1; lazy[node*2+1] += l-1; cnt[node*2] += 1; cnt[node*2+1] += 1;}
            return;
        }
        ll m = (bd+kt)/2; update(node*2, bd, m, l, r); update(node*2+1, m+1, kt, l, r);
        tree[node] = tree[node*2]+tree[node*2+1];
    }
    ll query(ll node, ll bd, ll kt, ll l, ll r) {
        push(node, bd, kt);
        if (r < bd || kt < l) return 0;
        if (l <= bd && kt <= r) return tree[node];
        ll m = (bd+kt)/2;
        return query(node*2, bd, m, l, r)+query(node*2+1, m+1, kt, l, r);
    }
};
int main() {
    get_an_ac
    ll n, q; cin >> n >> q; Segtree tree(n);
    for (int x = 0; x < n; x++) {ll gt; cin >> gt; tree.build(1, 1, n, x+1, gt);}
    for (int t = 0; t < q; t++) {
        ll ty, l, r; cin >> ty >> l >> r;
        if (ty == 1) {tree.update(1, 1, n, l, r);} 
        else {cout << tree.query(1, 1, n, l, r) << "\n";}
    }
    return 0;
}

#include <bits/stdc++.h>
#define ll long long
#define ii pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define lwb lower_bound
#define upb upper_bound
#define ins insert
#define del erase
#define ull unsigned long long
using namespace std;
const ll big=1e6+9;
const ll inf=1e15;
const ll mod=1e9+7;
struct tr{ll fi; ll se; ll th;};
ll n,q;
ll a[big];
ll tri[4*big], ad1[4*big], ad2[4*big];
ll sum(ll x){return x*(x+1)/2;}
ll lzy(ll id, ll l, ll r){
    ll mid=(l+r-1)/2;
    ad2[id*2]+=ad2[id]; ad2[id*2+1]+=ad2[id];
    ad1[id*2]+=ad1[id]; ad1[id*2+1]+=ad1[id]+ad2[id]*(r-mid);
    tri[id]+=ad1[id]*(r-l+1); 
    tri[id]+=ad2[id]*sum(r-l+1); 
    ad1[id]=ad2[id]=0;
    return 0;
}
ll bld(ll id, ll l, ll r){
    if (l>r) return 0;
    if (l==r){tri[id]=a[l]; return 0;}
    ll mid=(l+r)/2;
    bld(id*2,l,mid); bld(id*2+1,mid+1,r);
    tri[id]=tri[id*2]+tri[id*2+1];
    return 0;
}
ll upd(ll id, ll l, ll r, ll u, ll v){
    lzy(id,l,r);
    if (l>r || v<l || r<u || u>v) return 0;
    if (u<=l && r<=v){ad1[id]=l-u; ad2[id]=1; lzy(id,l,r); return 0;}
    ll mid=(l+r)/2;
    upd(id*2,l,mid,u,v); upd(id*2+1,mid+1,r,u,v);
    tri[id]=tri[id*2]+tri[id*2+1];
    return 0;
} 
ll get(ll id, ll l, ll r, ll u, ll v){
    lzy(id,l,r);
    ll ans=0;
    if (l>r || v<l || r<u || u>v) return ans;
    if (u<=l && r<=v){lzy(id,l,r); ans=tri[id]; return ans;}
    ll mid=(l+r)/2;
    ans=get(id*2,l,mid,u,v)+get(id*2+1,mid+1,r,u,v);
    return ans;
} 
int main(){
	ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>n>>q; 
	for (ll i=1; i<=n; ++i) cin>>a[i];
	bld(1,1,n);
	++q; while (--q){
	    ll t,x,y; cin>>t>>x>>y;
	    if (t==1){
	        upd(1,1,n,x,y);
	    } else {
	        cout<<get(1,1,n,x,y)<<"\n";
	    }
	}
	return 0;
}
#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
ll a[N],n,q;

struct pt{
    ll prefix,suffix,best,sum;
};
pt tree[N*4];
const ll MAXV = 15000ll * N;
pt combine(pt l,pt r){
    pt res;
    res.sum = l.sum + r.sum;
    res.prefix = max(l.prefix,r.prefix+l.sum);
    res.suffix = max(r.suffix,r.sum+l.suffix);
    res.best = max(max(l.best,r.best),l.suffix+r.prefix);
    return res;
}
void build(int id,int l,int r){
    if(l==r){
        tree[id]= {a[l],a[l],a[l],a[l]};
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = combine(tree[id*2],tree[id*2+1]);
}
pt query(int id,int l,int r,int u,int v){
    if(u>r||v<l) return {-MAXV,-MAXV,-MAXV,0};
    if(l>=u&&r<=v) return tree[id];
    int mid = (l+r)/2;
    return combine(query(id*2,l,mid,u,v),query(id*2+1,mid+1,r,u,v));
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("querymaxsum.inp","r",stdin);
    //freopen("querymaxsum.out","w",stdout);
    cin>>n;
    fo(i,1,n) cin>>a[i];
    build(1,1,n);
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        cout<<query(1,1,n,l,r).best<<'\n';
    }
}
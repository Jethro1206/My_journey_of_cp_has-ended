#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long MAXV = 1e9*N;
#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll a[N],l,r,n,q;
struct pt{
    ll sum,best,prefix,suffix;
};
pt tree[N*4];


pt combine(pt l,pt r){
    pt res;
    res.sum = l.sum + r.sum;
    res.prefix  = max(l.prefix,l.sum+r.prefix);
 //   res.suffix = max(r.suffix,r.sum+l.suffix);
//    res.best = max(max(l.best,r.best),l.suffix + r.prefix);
    return res;

}

void build(int id,int l,int r){
    if(l==r){
        tree[id]={a[l],a[l],a[l],a[l]};
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id]= combine(tree[id*2],tree[id*2+1]);
    
}
void update(int id,int l,int r,int k,int newval){
    if(k>r||k<l){
        return;
        
    }
    if(l==r){
        tree[id].sum=newval;
        tree[id].prefix=newval;
        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,k,newval);
    update(id*2+1,mid+1,r,k,newval);
    tree[id] = combine(tree[id*2],tree[id*2+1]);
}
pt query(int id,int l,int r,int u,int v){
    if(u>r||v<l) return{0,0,0,0};
    if(l>=u&&r<=v) return tree[id];
    int mid = (l+r)/2;
    return combine(query(id*2,l,mid,u,v),query(id*2+1,mid+1,r,u,v));
}

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("ALL.inp","r",stdin);
    //freopen("ALL.out","w",stdout);
    cin>>n>>q;
    fo(i,1,n) cin>>a[i];
    
    build(1,1,n);
    while(q--){
        char x;
        cin>>x>>l>>r;
        if(x=='1'){
            update(1,1,n,l,r);
        }else if(x=='2'){
            if(query(1,1,n,l,r).prefix<0) {
                cout<<0;
                continue;
            }
            cout<<query(1,1,n,l,r).prefix<<'\n';
        }
    }

}
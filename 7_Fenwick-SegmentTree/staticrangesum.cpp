#include <bits/stdc++.h>
using namespace std;

const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)


ll n ,a[N],q,tree[N*4];
void build(int id, int l,int r){
    if(l==r){
        tree[id] = a[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = tree[id*2+1] + tree[id*2];

}
void update(int id, int l,int r,int u, int v,ll newval){
    if(u>r||v<l) return ;

    if(l==r){
        tree[id]+=newval;
        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,u,v,newval);
    update(id*2+1,mid+1,r,u,v,newval);
    tree[id] = tree[id*2+1] + tree[id*2];
}
ll get(int id, int l,int r,int u,int v){
    if(u>r||v<l) return 0;

    if(l>=u&&r<=v) return tree[id];
    int mid = (l+r)/2;
    return get(id*2,l,mid,u,v) + get(id*2+1,mid+1,r,u,v);
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("QuerySum2.inp","r",stdin);
    //freopen("QuerySum2.out","w",stdout);
    cin>>n>>q;
    fo(i,1,n){
        cin>>a[i];
    }
    build(1,1,n);
        ll x,l,r,newval;
    while(q--){
        cin>>l>>r;
        cout<<get(1,1,n,l,r)<<'\n';
    }

}
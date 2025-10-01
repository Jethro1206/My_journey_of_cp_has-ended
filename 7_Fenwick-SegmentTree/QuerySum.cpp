#include <bits/stdc++.h>
using namespace std;

const int N = 1e6+9;
#define ll long long
#define fo(a,c,b) for(int a = c;a<=b;a++)

ll tree[N*4],a[N],n;
void build(ll id,ll l,ll r){

    if(l==r){
        tree[id] = a[l];
        return;
    }
    ll mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = tree[id*2] + tree[id*2+1];
}
void update(int id,int l, int r,int p,int newval){
    if(p<l||p>r) return;  
    if(l==r) {
        tree[id]+=newval;
        return;
    }
    ll mid = (l+r)/2;
    update(id*2,l,mid,p,newval);
    update(id*2+1,mid+1,r,p,newval);
    tree[id] = tree[id*2] + tree[id*2+1];

}
ll get(int id,int l,int r,int u,int v){
    if(u>r||l>v){
        return 0;
    }
    if(l==r){
        return tree[id];
    }
    ll mid = (l+r)/2;
    return get(id*2,l,mid,u,v) + get(id*2+1,mid+1,r,u,v);
}

ll q;
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n>>q;
    fo(i,1,n){
        cin>>a[i];
    }

    build(1,1,n);
    while(q--){
        long long l,r,x,a;
        cin>>a>>l>>r;
        if(a==1){
            update(1,1,n,l,r);
        }else{
            cout<<get(1,1,n,l,r)<<'\n';
        }
    }

}
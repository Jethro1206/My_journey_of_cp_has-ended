#include <bits/stdc++.h>
using namespace std;
const int N=1e6;
struct pt{
    int lazy,val;
};
pt tree[N*4];
long long a[N],n,q;

void down(int id){
    int t = tree[id].lazy;
    tree[id*2].val = t;
    tree[id*2].lazy = t;
    tree[id*2+1].val = t;
    tree[id*2+1].lazy = t;

    tree[id].lazy = 0;
}
void build(int id,int l,int r){
    if(l==r){
        tree[id].val = a[r];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id].val = min(tree[id*2].val,tree[id*2+1].val);
}
int get(int id,int l,int r,int u,int v){
    if(u>r||v<l) {
        return INT_MAX;
    }
    if(l>=u&&r<=v){
        return tree[id].val;
    }
    int mid = (l+r)/2;
    return min(get(id*2,l,mid,u,v),get(id*2+1,mid+1,r,u,v));


}
int main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    build(1,1,n);
    while(q--){
        long long l,r;
        cin>>l>>r;
        cout<<get(1,1,n,l,r)<<'\n';
    }

}
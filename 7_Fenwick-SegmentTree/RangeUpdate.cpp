#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6;
struct pt{
    int lazy,val;
};
pt tree[N*4];
long long a[N],n,q;

void build(int id,int l,int r){
    if(l==r){
        tree[id].val = a[r];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id].val = (tree[id*2].val +tree[id*2+1].val);
}
void update(int id,int l,int r,int u,int v,int newval){

    if(u>r||v<l){
        return;
    }
    if(u<=l&&r<=v){
        tree[id].val = l;
        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,u,v,newval);
    update(id*2+1,mid+1,r,u,v,newval);

    tree[id].val = (tree[id*2].val +tree[id*2+1].val);
}
int get(int id,int l,int r,int u,int v){
    if(u>r||v<l) {
        return 0;
    }
    if(l>=u&&r<=v){
        return tree[id].val;
    }
    int mid = (l+r)/2;
    return (get(id*2,l,mid,u,v)+get(id*2+1,mid+1,r,u,v));


}
signed main(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    build(1,1,n);
    update(1, 1, n, 3, 3, 2);
    
    cout << get(1, 1, n, 2, 2);

}
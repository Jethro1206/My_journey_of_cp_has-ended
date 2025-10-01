#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;

#define ll long long
#define fo(i,a,b) for (int i=a; i<=b; i++)
 

int a[N],tree[N*4],n,q;
void build(int id, int l,int r){
    if(l==r){
        tree[id] = a[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = max(tree[id*2],tree[id*2+1]);
}
void update(int id, int l,int r,int u,int v,int newval){
    if(u>r||v<l) return;
    if(l==r){
        tree[id]+= newval;
        return;
        
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,u,v,newval);
    update(id*2+1,mid+1,r,u,v,newval);
    tree[id] = max(tree[id*2],tree[id*2+1]);

}
int get(int id,int l,int r,int u,int v){
    if(u>r||v<l) return -INFINITY;
    if(u<=l&&r<=v){
        return tree[id];
    }
    int mid = (l+r)/2;
    return max(get(id*2,l,mid,u,v),get(id*2+1,mid+1,r,u,v));
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("DynamicRangeSumQueries.inp","r",stdin);
    //freopen("DynamicRangeSumQueries.out","w",stdout);
    cin>>n>>q;
    int u,v,k,p;
    build(1,1,n);
    while(q--){
        cin>>p;
        if(p==0){
            cin>>u>>v>>k;
            update(1,1,n,u,v,k);
        }else{
            cin>>u>>v;
            cout<<get(1,1,n,u,v)<<'\n';
        }
    }
}
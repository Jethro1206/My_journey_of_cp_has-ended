#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;
 
#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)
struct pt{
    char type;
    ll a,b;
};
ll q,n,a[N],tree[N*4],k=1;
vector<ll>b(N);
vector<ll>t(N);
unordered_map<ll,ll>M;
void build(int id,int l,int r){
    if(l==r){
        tree[id] = b[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = tree[id*2] + tree[id*2+1];
}
void update(int id,int l,int r,int k,int newval){
    if(k>r||k<l){
        return;
    }
    if(l==r){
        tree[id]+=newval;
        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,k,newval);
    update(id*2+1,mid+1,r,k,newval);
    tree[id] = tree[id*2]+tree[id*2+1];
}
ll query(int id,int l,int r,int u,int v){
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
    //freopen("C-4.inp","r",stdin);
    //freopen("C-4.out","w",stdout);
    cin>>n>>q;
    fo(i,1,n){
        cin>>a[i];
        t.push_back(a[i]);
    }
    vector<pt>s;
    while(q--){
        char x;
        ll u,v;
        cin>>x>>u>>v;
 
        if(x=='!'){
            t.push_back(v);
            // cout<<'\n';
        }
        if(x=='?'){
            t.push_back(u);
            t.push_back(v);
        }
        s.push_back({x,u,v});
 
    }
    sort(t.begin(),t.end());
    M[t[0]] = 1;
    for(int i=1;i<t.size();++i){
        if(t[i]!=t[i-1]){
            M[t[i]]= k++;
        }
    }
    build(1,1,k);
    fo(i,1,n){
        update(1,1,k,M[a[i]],1);
    }
    for(auto it:s){
        if(it.type=='!'){
            update(1,1,k,M[a[it.a]],-1);
            update(1,1,k,M[it.b],1);
            a[it.a] = it.b;
        }else{
            cout<<query(1,1,k,M[it.a],M[it.b])<<'\n';
 
        } 
    }
}
//2 2 3 5 7
//2 3 6
 
//1 2 3
//222
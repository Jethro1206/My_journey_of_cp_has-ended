#include <bits/stdc++.h>
using namespace std;
 
const int N=1e6+9;
const long long inf = 1e18;

#define ll long long
#define ii pair<ll,ll>
#define fo(i,a,b) for (int i=a; i<=b; i++)

ll n,a[N],m,tree[N];
bool check = false;

void build(int id,int l,int r){
    if(l==r){
        tree[id] = a[l];
        return;
    }
    int mid = (l+r)/2;
    build(id*2,l,mid);
    build(id*2+1,mid+1,r);
    tree[id] = max(tree[id*2],tree[id*2+1]);

}
// id *2 - id * 2 + 1 
//  max.vt = i (al ->ai) 
/*
        1 -> 4
    1 -> 2    3 -> 4
    1    2    3    4
*/
void solve(int id,int l,int r,int x){
    if(l==r){
        tree[id]-=x;
        if(tree[id]>=0){
            check = true;
            cout<<r<<" ";
        }
        return;
    }
    int mid = (l+r)/2;
    if(tree[id*2]>=x){
        solve(id*2,l,mid,x);
    }else if(tree[id*2+1]>=x){
        solve(id*2+1,mid+1,r,x);
    }
    tree[id] = max(tree[id*2],tree[id*2+1]);

}


int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("HotelQueries.inp","r",stdin);
    //freopen("HotelQueries.out","w",stdout);
    cin>>n>>m;
    fo(i,1,n){
        cin>>a[i];
    }
    build(1,1,n);
    fo(i,1,m){
        ll k;
        cin>>k;
        solve(1,1,n,k);
        if(check==false){
            cout<<0<<" ";
        }
        check = false;
    }
}
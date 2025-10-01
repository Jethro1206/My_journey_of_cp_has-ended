#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

//Hash:
const int N = 1e6 + 10;
const int base = 311;
const int MOD[5] = {(ll)978846151, (ll)1e9+7, (ll)1e9+2277, (ll)1e9+5277, (ll)1e9+8277};

//Init:
ll t = 1, tree[N], lazy[N], n, m, s[N];
struct pt{
    ll i,j,k;
};
pt a[N];

void push(int id, int l, int r){
    if(lazy[id]!=0){
        tree[id] = lazy[id]*(r-l+1);
        if(l!=r){
            lazy[id*2]+=lazy[id];
            lazy[id*2+1]+=lazy[id];
        }
        lazy[id] = 0;
    }
//s :" u+1 + u +2 + u +3 + u +4"
}
void update(int id, int l, int r, int u, int v, int k){
    push(id,l,r);
    if(u>r||v<l){
        return;
    }
    if(l>=u&&r<=v){
        lazy[id] = k;
        push(id,l,r);

        return;
    }
    int mid = (l+r)/2;
    update(id*2,l,mid,u,v,k);
    update(id*2+1,mid+1,r,u,v,k);
    tree[id] = max(tree[id*2+1],tree[id*2]);
}
ll get(int id,int l,int r,int u,int v){
    if(u>r||v<l) {
        return LLONG_MIN;
    }
    if(l>=u&&r<=v){
        return tree[id];
    }
    int mid = (l+r)/2;
    return max(get(id*2,l,mid,u,v),get(id*2+1,mid+1,r,u,v));


}
bool cmp(pt U, pt V){
    return(U.j<V.j || (U.j == V.j && U.i < V.i));
}
void solve(){

}

int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("FINDSEQ.inp","r",stdin);
    // freopen("FINDSEQ.out","w",stdout);
    cin >> n >> m;
    fo(i,1,m){
        cin >> a[i].i >> a[i].j >> a[i].k;
    }   
    sort(a+1, a+m+1, cmp); 
    update(1,1,n,a[1].i,a[1].j,a[1].k);
    s[a[1].i-1]-= a[1].k;
    s[a[1].j]+=a[1].k;
    ll cuoi = a[1].i;
    // fo(i,1,m){
    //     cout << a[i].i << " " << a[i].j << " "<<a[i].k<<'\n';
    // }
    fo(i,2,m){
        if(a[i].i<=a[i-1].j){
            if(cuoi + 1 > a[i].j){

                if(get(1,1,n,a[i].i,a[i].j) != a[i].k){
                cout << "NO";
                return 0;
                }
            }
            update(1,1,n,cuoi+1,a[i].j,a[i].k);
            s[cuoi]-= a[i].k; 
            s[a[i].j]+=a[i].k;
        }else{
            update(1,1,n,a[i].i,a[i].j,a[i].k);
            s[a[i].i-1]-= a[i].k;
            s[a[i].j]+=a[i].k;
        }
        cuoi++;
    }
    for(int i = n;i>=1;i--){
       
            s[i]+=s[i+1];
        
    }
    cout << "YES" << '\n';
    fo(i,1,n){
        cout << s[i] << " ";
    }
    /*
        1 3 5
        3 4 2
        4 6 9

        5 5 5
    */




}
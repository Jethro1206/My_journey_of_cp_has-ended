//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
    #pragma GCC optimize("O3,unroll-loops,no-stack-protector")
    #pragma GCC target("sse4,avx2,fma")
using namespace std;

#define ll long long
#define ii pair<ll, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
ll n, a[N], q;
ll lazy[N*4], save[N];
ii save2[N];
pair<ll, int> tree[N*4];

void build(int id, int l, int r) {
    if(l == r) {
        tree[id] = {0,l};
        return;
    }
    int mid = (l+r)/2;
    build(id * 2, l , mid);
    build(id * 2 + 1, mid + 1, r);
    tree[id] = min(tree[id*2], tree[id*2+1]);
}
void push(int id, int l, int r) {
    if(lazy[id]!=0) {
        tree[id].fi+= lazy[id];
        if(l!=r){
            lazy[id*2]+= lazy[id];
            lazy[id*2+1]+= lazy[id];
        }
        lazy[id] = 0;
    }
    
}
void update(int id, int l, int r, int u, int v, ll val){
    push(id, l, r);
    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        lazy[id]+=val;
        push(id, l, r);
        return;
    }
    int mid = (l+r)/2;
    update(id * 2, l, mid, u, v, val);
    update(id *2 + 1, mid + 1, r, u, v, val);

    tree[id] = min(tree[id*2], tree[id*2+1]);
}
void update2(int id, int l, int r, int k, ll val){
    push(id, l, r);
    if(k > r || k < l) return;
    if(l >= k && r <= k){
        tree[id]= {val,l};
        push(id, l, r);
        return;
    }
    int mid = (l+r)/2;
    update2(id * 2, l, mid, k, val);
    update2(id * 2 + 1, mid + 1, r, k, val);
    
    tree[id] = min(tree[id*2], tree[id*2+1]);
}
ii get(int id, int l, int r, int u, int v) {    
    push(id, l, r);
    if(u > r || v < l) return {1e18, 0};
    if(l >= u && r <= v) return tree[id];

    int mid = (l+r)/2;

    ii pos = get(id * 2, l, mid, u, v);
    ii pos2 = get(id * 2 + 1, mid + 1, r, u, v);
    
    return min(pos,pos2);
}
void add() {
    ll t;
    cin >> t;
    cin >> n >> q;


}
void solve() {
    build(1, 1, n);
    fo(i, 1, q) {
        ll x, y, s;
        cin >> x >> y >> s;
        ll op = get(1, 1, n, s, s).fi;
        update2(1, 1, n, s, 1e18);
        while(true) {
            ii tmp = get(1, 1, n, x, y);
            if(tmp.fi != 0) {
                break;
            }
            save[tmp.se] = s;
            update2(1, 1, n, tmp.se, 1e18);
        }
        update2(1, 1, n, s, op);
    }

    fo(i, 1, n){
        cout << save[i] <<" ";
    }

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("tournament.inp","r",stdin);
    freopen("tournament.out","w",stdout);
    add();
    solve();
}   

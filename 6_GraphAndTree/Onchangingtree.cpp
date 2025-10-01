//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second 

const int N = 3e5 + 10;
const long long mod = 1e9 + 7;

int n, In[N], Out[N], cnt = 0, q, depth[N];
pair<long long, long long> tree[N*4], lazy[N*4];
vector<int> a[N];

void push(int id, int l, int r) {
    if(lazy[id].fi != 0 ) {
        tree[id].fi += (((r-l+1)*lazy[id].fi)%mod + mod)%mod;
        if(l != r) {
            lazy[id * 2].fi = ((lazy[id * 2].fi%mod +  lazy[id].fi%mod)%mod + mod)%mod;
            lazy[id * 2 + 1].fi = ((lazy[id * 2 + 1].fi%mod +  lazy[id].fi%mod)%mod + mod)%mod;
        }
        
        lazy[id].fi = 0;
    }
}
void push2(int id, int l, int r) {
    if(lazy[id].se != 0) {
        tree[id].se += (((lazy[id].se*(r - l + 1)) %mod) + mod )%mod;
        if(l != r) {
            lazy[id * 2].se = ((lazy[id * 2].se%mod+  lazy[id].se%mod)%mod + mod)%mod;
            lazy[id * 2 + 1].se = ((lazy[id * 2 + 1].se%mod+  lazy[id].se%mod)%mod + mod)%mod;
        }
        
        lazy[id].se = 0;
    }
}
void update(int id, int l, int r, int u, int v, int k) {
    push(id, l, r);

    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        lazy[id].fi += k;
        push(id, l, r);
        return;
    }
    int mid = (l + r) / 2;

    update(id * 2, l, mid, u, v, k);
    update(id * 2 + 1, mid + 1, r, u, v, k);

    tree[id].fi = ((tree[id * 2].fi%mod + tree[id * 2 + 1].fi%mod)%mod + mod)%mod;
}
void update2(int id, int l, int r, int u, int v, int x) {
    push2(id, l, r);

    if(u > r || v < l) return;
    if(l >= u && r <= v) {
        lazy[id].se+=x;
        push2(id, l, r);
        return;
    }
    int mid = (l + r) / 2;

    update2(id * 2, l, mid, u, v, x);
    update2(id * 2 + 1, mid + 1, r, u, v, x);
    
    tree[id].se = ((tree[id * 2].se%mod + tree[id * 2 + 1].se%mod) %mod + mod)%mod;
}
long long query2(int id, int l, int r, int p){
    push2(id, l, r);

    if(p > r ||p < l){
        return 0;
    }
    if(l >= p && r <= p){
        return tree[id].se;
    }
    int mid = (l + r) / 2;

    return ((query2(id*2, l, mid, p)%mod+ query2(id*2+1, mid+1, r, p)%mod)%mod + mod)%mod;
    
}
long long query(int id, int l, int r, int p){
    push(id, l, r);

    if(p > r ||p < l){
        return 0;
    }
    if(l >= p && r <= p){
        return tree[id].fi;
    }
    int mid = (l + r) / 2;

    return ((query(id*2, l, mid, p) % mod+ query(id*2+1, mid+1, r, p) % mod)%mod + mod)%mod;
    
}
void dfs(int u, int p) {
    In[u] = ++cnt;
    depth[u] = depth[p] + 1;
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }

    Out[u] = cnt;
}
void add() {
    cin >> n;
    for(int i = 2, x; i <= n; ++i) {
        cin >> x;
        a[i].push_back(x);
        a[x].push_back(i);
    }
}
void solve() {
    dfs(1, 0);

    cin >> q;
    while(q--) {
        long long type, s, x, k;
        cin >> type;
        if(type == 1) {
            cin >> s >> x >> k;
            update(1, 1, n, In[s], Out[s], (x + depth[s]*k)%mod);
            update2(1, 1, n, In[s], Out[s], k);
            
        }else {
            cin >> s;
            long long kq = ((query(1, 1, n, In[s]) %mod - (depth[s] * query2(1, 1, n, In[s])) %mod)%mod + mod)%mod;
            cout << kq << '\n';
        }
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}

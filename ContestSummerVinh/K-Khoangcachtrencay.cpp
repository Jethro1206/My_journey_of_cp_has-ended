//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 3e5+ 10;
int n, k,  lab[N], size[N];
ll depth[N],res;
vector<ll> a[N];
bool vis[N];
map<int,ll>M[N];

void dfs(int u, int p) {
    depth[u] = depth[p] + 1;
    M[u][depth[u]]++;

    vis[u] = true;
    for(auto it : a[u]){
        if(vis[it] || it == p) continue;
        dfs(it, u);
        if(M[u].size() < M[it].size()) swap(M[u],M[it]);
        for(auto c : M[it]){
            ll dep = 2*depth[u] - c.fi + k;
            res+= M[u][dep] * c.se;
        }

        for(auto c : M[it]){
            M[u][c.fi]+=c.se;
        }
        M[it].clear();
    }




}
void add() {
    ll p;
    cin >> p;
    cin >> n >> k;
    fo(i, 1, n-1){
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}

void solve() {
    fo(i, 1, n){
        if(!vis[i]) dfs(i,i);
    }
    cout << res;
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("tree-distance.inp","r",stdin);
    freopen("tree-distance.out","w",stdout);
    add();
    solve();
}
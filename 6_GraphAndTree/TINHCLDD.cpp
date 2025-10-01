//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, lab[N], Size[N], maxx = 0, q;
vector<int>res(N, 1e9);
struct pt{
    int w, x, y;
};
bool cmp(pt U, pt V) {
    return(U.w  > V.w);
}
vector<pt> a;
vector<pair<int, int>> b[N];

int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
bool SET(int a, int b) {
    a = Find(a);
    b = Find(b);
    if(a != b) {
        if(Size[a] < Size[b]) {
            swap(a, b);
        }
        Size[a] += Size[b];
        lab[b] = a;
        return 1;
    }
    return 0;
}
void dfs(int u, int p) {
    for(auto v : b[u]) {
        if(v.first == p) continue;
        res[v.first] = min(res[u], v.second);
        dfs(v.first, u);
    }   
}
void add() {
    cin >> n >> m >> q;
    for(int i = 1, x, y, w; i <= m; ++i) {
        cin >> x >> y >> w;
        a.push_back({w, x, y});
    }
}
void solve() {
    sort(a.begin(), a.end(), cmp);

    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    for(int i = 0; i < a.size(); ++i) {
        if(!SET(a[i].x, a[i].y)) continue;
        b[a[i].x].push_back({a[i].y, a[i].w});
        b[a[i].y].push_back({a[i].x, a[i].w});
        
    }
    dfs(1, 0);
    while(q--) {
        int x;
        cin >> x;
        cout << res[x] <<'\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("TINHCLDD.inp", "r", stdin);
    freopen("TINHCLDD.out", "w", stdout);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, m, lab[N], Size[N], maxx = 0, kt = 0;
struct pt{
    int w, x, y;
};
bool cmp(pt U, pt V) {
    return(U.w  < V.w);
}
vector<pt> a;
vector<int> adj[N];
bool vis[N];

int Find(int u) {
    return lab[u] == u ? u : lab[u] = Find(lab[u]);
}
void dfs(int u) {
    vis[u] = true;
    for(auto v : adj[u]) {
        if(!vis[v]) dfs(v);
    }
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
void add() {
    cin >> n >> m;
    for(int i = 1, x, y, w; i <= m; ++i) {
        cin >> x >> y >> w;
        adj[x].push_back(y);
        adj[y].push_back(x);
        a.push_back({w, x, y});
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        if(!vis[i]) {
            dfs(i);
            ++kt;
        }
    }

    if(kt > 1) {
        cout << "IMPOSSIBLE";
        return;
    }

    sort(a.begin(), a.end(), cmp);

    for(int i = 1; i <= n; ++i) {
        lab[i] = i;
        Size[i] = 1;
    }

    for(int i = 0; i < a.size(); ++i) {
        if(!SET(a[i].x, a[i].y)) continue;
        maxx += a[i].w;
    }
    cout << maxx;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
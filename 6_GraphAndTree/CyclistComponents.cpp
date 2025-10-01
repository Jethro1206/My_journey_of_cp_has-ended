//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, vis[N], res = 0, d = 0, d1 = 1;
vector<int> a[N];

void add() {
    cin >> n >> m;
    for(int i = 1; i <= m; ++i) {
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void dfs(int u, int p) {
    vis[u] = 1;
    if(a[u].size() > 2) d = 1;
    for(auto it : a[u]) {
        if(it == p) continue;

        if(!vis[it]) {
            dfs(it, u);
        }else if(vis[it] == 1) {
            d1 = 1;
        }
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        if(!vis[i]) {
            d = 0;
            d1 = 0;
            dfs(i,0);
            if(d == 0 && d1 == 1) res++;

        }
    }
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
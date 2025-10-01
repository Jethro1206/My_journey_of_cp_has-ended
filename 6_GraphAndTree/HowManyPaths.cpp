//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, res[N], t;
vector<int> a[N];
bool vis[N];

void add() {
    cin >> n >> m;
    for(int i = 1, x, y; i <= m; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
    }
}
void dfs(int u, int t) {
    vis[u] = 1;
    if(t) {
        res[u] = -1;
    }else if(res[u] < 2) {
        res[u]++;
    }
    for(auto it : a[u]) {
        if(res[it] == -1) continue;
        if(vis[it]) dfs(it, 1);
        else if(res[it] != 2 || (res[it] == 2 && t == 1)) dfs(it, t);
    }
    vis[u] = 0;
}
void solve() {

    dfs(1, 0);
    for(int i = 1; i <= n; ++i) {
        cout << res[i] <<" ";
    }
    cout << '\n';
    for(int i = 1; i <= n; ++i) {
        a[i].clear();
        vis[i] = res[i] = 0;
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
       add();
       solve();
    }
}
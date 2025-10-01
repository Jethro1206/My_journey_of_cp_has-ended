//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, m, par[N];
vector<int> a[N], kq;
bool vis[N];

void dfs(int u, int p) {
    vis[u] = 1;
    for (int v : a[u]) {
        if (v == p) continue;
        if (vis[v] == 1) {
            int temp = u;
            kq.push_back(temp);
            while(u != v){
                u = par[u];
                kq.push_back(u);
            }   
            kq.push_back(temp);
            cout << kq.size() << '\n';
            for (auto it : kq){
                cout << it <<" " ;
            }
            exit(0);
        }
        par[v] = u;
        dfs(v, u);
    }

}
void ReadInput() {
    cin >> n >> m;
    for (int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
}
void solve() {
    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) dfs(i, 0);
    }

    cout << "IMPOSSIBLE";
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}   
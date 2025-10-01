//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m;
vector<int> a[N][2];
bool vis[N][2];

void dfs(int u, int x) {
    vis[u][x] = true;
    for(auto v : a[u][x]) {
        if(!vis[v][x]) dfs(v, x);
    }
}
void add() {
    cin >> n >> m;
    for(int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        a[u][0].push_back(v);
        a[v][1].push_back(u);
    }
}
void solve() {
    dfs(1, 0);
    
    for(int i = 1; i <= n; ++i) {
        if(!vis[i][0]) {
            cout << "NO" << '\n';
            cout << 1 <<" "<< i;
            return;
        }
    }

    dfs(1, 1);

    for(int i = 1; i <= n; ++i) {
        if(!vis[i][1]) {
            cout << "NO" << '\n';
            cout << i <<" "<< 1;
            return;
        }
    }
    cout <<"YES";
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, color[N];
vector<int> a[N], res;
bool vis[N];

void dfs(int u) {
    vis[u] = true;
    color[u] = 1;
    for(auto v : a[u]) {
        if(color[v] == 0) {
            dfs(v);
        }else if(color[v] == 1) {
            cout <<"IMPOSSIBLE";
            exit(0);
        }
    }
    color[u] = 2;
    res.push_back(u);
}
void add() {
    cin >> n >> m;

    for(int i = 1, x, y; i <= m; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        if(!vis[i]) {
            dfs(i);
        }
    }
    reverse(res.begin(), res.end());
    for(auto it : res) {
        cout << it <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}   
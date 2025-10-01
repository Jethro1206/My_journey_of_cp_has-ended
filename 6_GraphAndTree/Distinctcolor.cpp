//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, c[N], ans[N];
vector<int> a[N];
set<int> s[N];

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> c[i];
    }
    for(int i = 1, x, y; i <= n-1; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void dfs(int u, int p) {
    s[u].insert(c[u]);
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
        if(s[u].size() < s[v].size()) swap(s[u], s[v]);
        for(auto it : s[v]) {
            s[u].insert(it);
        }
        s[v].clear();
    }
    ans[u] = s[u].size();

}
void solve() {
    dfs(1, 0);
    for(int i = 1; i <= n; ++i) {
        cout << ans[i] << " ";
    }
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
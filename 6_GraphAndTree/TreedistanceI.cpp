//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, take[N], depth[N], fleaf, d = 0, ans[N];
vector<int> a[N];

void dfs(int u, int p, int depth) {

    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u, depth + 1);
    } 
    if(depth > d) {
        d = depth;
        fleaf = u;
    }
}
void add() {
    cin >> n;
    for(int i = 1, x, y; i < n; ++i) {
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void solve() {
    dfs(1, 0, 0);
    cout << fleaf << '\n';
    dfs(fleaf, 0, 0);
    cout << fleaf << '\n';
    dfs(fleaf, 0, 0);
    
    for(int i = 1; i <= n; ++i) {
        cout << ans[i] <<" ";
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
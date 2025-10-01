//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, dp[N], Size[N], ans[N];
vector<int> a[N];

void dfs(int u, int p) {
    dp[u] =  1;
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
        dp[u] += dp[v];
        Size[u] += dp[v] + Size[v];
    }
}
void dfs2(int u, int p) {
    for(auto v : a[u]) {
        if(v == p) continue;
        // cout << 2 * dp[v] - 1<< '\n';
        ans[v] = ans[u] - 2 * dp[v] + 1 + (n-1);
        dfs2(v, u);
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
    dfs(1, 0);
    ans[1] = Size[1];
    dfs2(1, 0);

    for(int i = 1; i <= n; ++i) {
        cout <<ans[i] <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
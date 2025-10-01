//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, dp[N];
vector<int> a[N];

void add() {
    cin >> n;
    for(int i = 2, x; i <= n; ++i) {
        cin >> x;
        a[i].push_back(x);
        a[x].push_back(i);
    }
}
void dfs(int u, int p) {
    dp[u] = 1;
    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
        dp[u] += dp[v];
    }
}
void solve() {
    dfs(1, 0);

    for(int i = 1; i <= n; ++i) {
        cout << dp[i] -1 <<" ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
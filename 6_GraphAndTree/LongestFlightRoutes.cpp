//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

long long n, m, dis[N], trace[N], dp[N];
bool vis[N];
vector<int> a[N], res;

void dfs(int u) {
    vis[u] = 1;
    for(int v : a[u]) {
        if(!vis[v]) dfs(v);
        if(dp[v] + 1 > dp[u] && dp[v] != -1) {
            dp[u] = dp[v] + 1;
            trace[u] = v;
        }
    }
}
void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
    }
}
void solve() {
    memset(dp, -1, sizeof dp);
    dp[n] = 1;
    
    dfs(1);
        
    if(dp[1] == -1) {
        cout <<"IMPOSSIBLE";
        return;
    }
    for(int tmp = 1;; tmp = trace[tmp]) {
        res.push_back(tmp);
        if(tmp == n) break;
    }

    cout << res.size() << '\n';
    for(int it : res) {
        cout << it <<" ";
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
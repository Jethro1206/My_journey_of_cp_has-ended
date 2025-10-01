//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5  +9;
long long n, m, color[N], dp[N], res = 0;
bool save[N];
vector<int> a[N];
bool vis[N];

void add() {
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        cin >> color[i];
        dp[i] = color[i];
    }
    for(int i = 1; i <= n-1; ++i) {
        int x, y;
        cin >> x >> y;
        a[x].push_back(y);
        a[y].push_back(x);
    }
}
void dfs(int u, int p) {
    vis[u] = true;
    int flag = 1;
    for(auto it : a[u]) {
        if(it != p) {
            flag = 0;
        }
        if(!vis[it]) {
            dp[it] += dp[u];    
            if(dp[it] > m) {
                continue;
            }
            if(color[it] == 0) {
                dp[it] = 0;
            }
            dfs(it, u);
        }
    }
    if(flag) save[u] = true;
}
void solve() {
    dfs(1, 0);
    for(int i = 1; i <= n; ++i) {
        // cout << save[i] <<" " << "[" <<i << "]" <<dp[i] << '\n';
        if(save[i] && dp[i] <= m && vis[i]) {
            res++;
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
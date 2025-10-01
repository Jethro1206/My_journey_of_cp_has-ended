//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1000 + 10;

int n, m, s[N], t;
long long res = 1e18;
vector<vector<long long>> dp;
vector<pair<int, int>> a[N];

void ReadInput() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) a[i].clear();
    for (int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        a[u].push_back({v, w});
        a[v].push_back({u, w});
    }
    for (int i = 1; i <= n; ++i) {
        cin >> s[i];
    }
}
void solve() {
    priority_queue<tuple<long long, int, int>, vector<tuple<long long, int, int>>, greater<tuple<long long, int, int>>> q;
    dp.assign(n + 1, vector<long long>(1000 + 10, 1e18));
    res = 1e18;
    dp[1][s[1]] = 0;
    q.push({0, 1, s[1]});

    while (!q.empty()) {
        auto [w, u, k] = q.top();
        q.pop();
        if (dp[u][k] != w) continue;
        for (auto [v, ww] : a[u]) {
            int x = min(k, s[v]);
            if (dp[v][x] > dp[u][k] + ww * k) {
                dp[v][x] = dp[u][k] + ww * k;
                q.push({dp[v][x], v, x});
            }
        }
    }
    for (int i = 1; i <= 1000; ++i) {
        res = min(res, dp[n][i]);
    }
    cout << res << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) {ReadInput(); solve();}

}


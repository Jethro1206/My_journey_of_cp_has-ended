//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1000 + 10;

int n, m, s[N], res = 1e9, dp[N];
vector<pair<int, int>> a[N];

void ReadInput() {
    cin >> n >> m;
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
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> q;
    for (int i = 1; i <= n; ++i) {
        dp[i] = 1e9;
    }
    dp[1] = 0;
    q.push({0, 1, s[1]});

    while (!q.empty()) {
        auto [w, u, k] = q.top();
        q.pop();
        for (auto [v, ww] : a[u]) {
            int x = min(k, s[v]);
            if (dp[v] > dp[u] + ww * k) {
                dp[v] = dp[u] + ww * k;
                q.push({dp[v], v, x});
            }
        }
    }
    cout << dp[n];
}
1 -> 2 2 * 5
2 -> 3 1 * 1 = 1
3 -> 2 1 * 1 =1
7   

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
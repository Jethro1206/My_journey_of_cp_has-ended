//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

long long n, m, d[N], oo = 1e18, res = 0;
vector<pair<long long, int>> adj[N][2];
priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;

void dijktra (bool type) {
    while (!q.empty()) {
        auto [w, u] = q.top();
        q.pop();
        if (w != d[u]) continue;
        for (auto [ww, v] : adj[u][type]) {
            if (d[v] > d[u] + ww) {
                d[v] = d[u] + ww;
                q.push({d[v], v});
            }
        }
    }    
}
void solve() {
    cin >> n >> m;
    for (int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        adj[u][0].push_back({w, v});
        adj[v][1].push_back({w, u});
    }
    for (int i = 1; i <= n; ++i) {
        d[i] = 1e18;
    }
    d[1] = 0;
    q.push({0, 1});
    dijktra(0);
    for (int i = 1; i <= n; ++i) {
        q.push({d[i], i});
    }
    dijktra(1);
    for (int i  = 2; i <= n; ++i) {
        if (d[i] == 1e18) cout << -1 <<' ';
        else cout << d[i] <<' ';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
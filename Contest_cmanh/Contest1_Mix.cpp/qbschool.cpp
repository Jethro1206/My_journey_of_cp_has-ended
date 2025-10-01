//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
const int N = 5e3 + 500;

int n, m;
long long way[N];
vector<pair<long long, int>> a[N];
vector<long long> d;
priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;
 
void ReadInput() {
    cin >> n >> m;
    for (int i = 1, u, v, w, x; i <= m; ++i) {
        cin >> x >> u >> v >> w;
        a[u].push_back({v, w});
        if (x == 2) {
            a[v].push_back({u, w});
        }
    }
}
void bfs() {
    q.push({0, 1});
    d.resize(n + 1, 1e18);
 
    way[1] = 1;
    d[1] = 0;
 
    while (!q.empty()) {
        auto [w, u] = q.top();
        q.pop();
        if (d[u] > w) continue;
 
        for (auto [v, w1] : a[u]) {
            if (d[v] > w1 + w) {
                d[v] = w1 + w;
                way[v] = way[u];
                q.push({d[v], v});
 
            }else if (d[v] == w1 + w) {
                way[v] = way[v] + way[u];
 
            }
        }
 
    }
}
 
void solve() {
    bfs();
    cout << d[n] <<" " << way[n];
}
int main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();
 
}
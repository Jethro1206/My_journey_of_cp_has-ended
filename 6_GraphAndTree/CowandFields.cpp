//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, m, k, a[N], d[N], dis[N], dis2[N], ans = 0, t = 0;
vector<int> adj[N];
bool vis[N];
struct pt{
    int val, i;
    bool operator<(const pt &other) {
        return val < other.val;
    }
} com[N];

void bfs(int st) {
    memset(d, 0x3f, sizeof d);
    d[st] = 0;
    queue<int> q;
    q.push(st);

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : adj[u]) {
            if (d[v] > d[u] + 1) {
                d[v] = d[u] + 1;
                q.push(v);
            }   
        }

    }

}
void solve() {
    cin >> n >> m >> k;
    for (int i = 1; i <= k; ++i) {
        cin >> a[i];
    }
    for (int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    bfs(1);
    for (int i = 1; i <= k; ++i) {
        dis[a[i]] = d[a[i]];
        // cout << dis[a[i]] <<' ';
    }
    t = d[n];
    bfs(n);
    for (int i = 1; i <= k; ++i) {
        dis2[a[i]] = d[a[i]];
        // cout << dis2[a[i]] <<' ';
        com[i].val = dis[a[i]] - dis2[a[i]];
        com[i].i = a[i];

    }
    sort(com + 1, com + k + 1);
    int mx = -1e9;
    for (int i = 1; i <= k; ++i) {
        ans = max(ans, mx + dis2[com[i].i]);
        mx = max(mx, dis[com[i].i]);
    }
    cout << min(t, ans + 1);
    

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
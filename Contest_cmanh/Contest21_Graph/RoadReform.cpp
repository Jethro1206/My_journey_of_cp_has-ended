//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, m, k, lab[N], sz[N], ans = 0, t;
bool mark[N];

vector<tuple<int, int, int>> edge;
vector<int> p;

int Find(int x) {
    return lab[x] == x ? x : lab[x] = Find(lab[x]);
}
bool merge(int a, int b) {
    a = Find(a);
    b = Find(b);
    if (a != b) { 
        if (sz[a] < sz[b]) swap(a, b);
        sz[a] += sz[b];
        lab[b] = a;
        return 1;
    }
    return 0;
}
void solve() {
    cin >> n >> m >> k;
    for (int i = 1, u, v, s; i <= m; ++i) {
        cin >> u >> v >> s;
        edge.push_back({s, u, v});
    }
    for (int i = 1; i <= n; ++i) {
        sz[i] = 1;
        lab[i] = i;
    }
    int cnt = 0;
    sort(edge.begin(), edge.end());
    for (auto [s, u, v] : edge) {
        cnt++;
        if (merge(u, v)) {
            mark[cnt] = 1;
            p.push_back(s);
            ans += max(0LL, s - k);
        }
    }
    int v = 0;
    if (p[p.size() - 1] <= k) {
         v = abs(k - p[p.size() - 1]);
        for (int i = 1; i <= m; ++i) {
            if (mark[i]) continue;
            auto [x, y, z] = edge[i - 1];
            v = min(v, abs(x - k));
        }
    }
    cout << ans + v << '\n';
    
    edge.clear(); p.clear();
    for (int i = 1; i <= n; ++i) sz[i] = lab[i] = 0;
    for (int i = 1; i <= m; ++i) mark[i] = 0;
    ans = 0;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
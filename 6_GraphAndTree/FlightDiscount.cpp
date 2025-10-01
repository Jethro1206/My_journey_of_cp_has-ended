//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, m;
long long res = LLONG_MAX;
vector<pair<int, int>> a[N];
vector<long long> f, d;

void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        a[u].push_back({w, v});
    }
}
void solve() {

    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q, p;
    d.resize(n + 1, 1e18);
    f.resize(n + 1, 1e18);

    q.push({0, 1});
    d[1] = 0;

    for(int i = 0; i <= 1; ++i) {
        while(!q.empty()) {
            auto [w, u] = q.top();
            q.pop();
            if(u == n) {
                res = min(res, 1LL * w);
            }
            if(d[u] < w) continue;
            for(auto [w2, v] : a[u]) {
                if(d[v] > d[u] + w2) {
                    d[v] = d[u] + w2;
                    q.push({d[v], v});
                }
                if(i < 1 && f[v] > d[u] + w2 / 2) { // xây từng layer, băt đầu từ k = 0;
                    f[v] = d[u] + w2 / 2;
                    p.push({f[v], v});
                }
            }
        }
        swap(d, f);
        swap(q, p);
        while(!p.empty()) p.pop();
    }
    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
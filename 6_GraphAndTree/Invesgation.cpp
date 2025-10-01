//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, m;
long long way[N], mod = 1e9 + 7, minn[N], maxx[N];
vector<pair<long long, int>> a[N];
vector<long long> d;
priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;

void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        a[u].push_back({v, w});
    }
}
void bfs() {
    q.push({0, 1});
    d.resize(n + 1, 1e18);
    memset(minn, 0, sizeof minn);
    memset(maxx, 0, sizeof maxx);

    way[1] = 1;
    d[1] = 0;

    while(!q.empty()) {
        auto [w, u] = q.top();
        q.pop();
        if(d[u] > w) continue;

        for(auto [v, w1] : a[u]) {
            if(d[v] > w1 + w) {
                d[v] = w1 + w;
                minn[v] = minn[u] + 1;
                maxx[v] = maxx[u] + 1;
                way[v] = way[u];

                q.push({d[v], v});

            }else if(d[v] == w1 + w) {
                way[v] = (way[v] % mod + way[u] % mod) % mod;
                minn[v] = min(minn[v], minn[u] + 1);
                maxx[v] = max(maxx[v], maxx[u] + 1);

            }
        }

    }
}

void solve() {
    bfs();
    cout << d[n] <<" " << way[n] <<" " << minn[n] << " "<< maxx[n] << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 500 + 10;
long long n, m, q;
vector<vector<long long>> d(N, vector<long long>(N, 1e18));
vector<pair<int, int>> a[N];

void add() {

    cin >> n >> m >> q;
    for(int i = 1, x, y, w; i <= m; ++i) {
        cin >> x >> y >> w; 
        d[x][x] = d[y][y] = 0;
        d[x][y] = d[y][x] = min(d[x][y], 1LL * w);
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            for(int k = 1; k <= n; ++k) {
                if(d[j][k] > d[j][i] + d[i][k]) {
                    d[j][k] = d[j][i] + d[i][k];
                }
            }
        }
    }
    for(int i = 1, u, v; i <= q; ++i) {
        cin >> u >> v;
        if(d[u][v] == 1e18) {
            cout << -1 << '\n';
            continue;
        }
        cout << d[u][v]  << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;
int n, m, dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1}, d[N][N], qq;
char a[N][N];
queue<pair<int, int>> q;
bool vis[N][N];

void add() {
    memset(d, 0x3f, sizeof d);
    
    cin >> n >> m >> qq;
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= m; ++j) {
            cin >> a[i][j];
            if(a[i][j] == '*') {
                q.push({i, j});
                d[i][j] = 0;
            }
        }
    }
}
void solve() {
    while(!q.empty()) {
        int u = q.front().first, v = q.front().second;
        q.pop();
        for(int i = 0; i < 4; ++i) {
            int u2 = u + dx[i], v2 = v + dy[i];
            if(u2 < 1 || v2 < 1 || u2 > n || v2 > m) continue;
            if(a[u][v] != a[u2][v2]) {
                if(d[u2][v2] > d[u][v] + 1) {
                    d[u2][v2] = d[u][v] + 1;
                    q.push({u2, v2});
                }
            }else if(d[u2][v2] > d[u][v]) {
                d[u2][v2] = d[u][v];
                q.push({u2, v2});
            }
        }
    }
    while(qq--) {
        int u, v;
        cin >> u >> v;
        cout << d[u][v] << '\n'; 
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("PATHGAME.inp", "r", stdin);
    // freopen("PATHGAME.out", "w", stdout);
    
    add();
    solve();

}
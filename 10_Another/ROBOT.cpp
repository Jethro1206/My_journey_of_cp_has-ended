//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e3;

int n, x, y, S, f[N][N][4];
bool vis[N][N][4];
char c[N + 5][N + 5];

//0 -> up y--;
//1 -> trai
//2 -> xuong
//3 -> right
int change(int d) {
    return (d + 1) % 4;
}
void dfs(int x, int y, int d) {
    if (S == 0) {
        cout << x <<' ' << y;
        exit(0);
    }
    if (y > n && d == 2) {
        cout << x <<' '<< y + S;
        exit(0);
    }
    if (y <= 0) {
        cout << x <<' '<< y - S;
        exit(0);
    }
    if (x <= 0 && d == 1) {
        cout << x - S <<' '<< y;
        return;
    }
    if (x > n && d == 3) {
        cout << x + S<<' ' << y;
        return;
    }
    int u = x, v = y, dd = d;
        if (d == 0) v--;
        if (d == 1) u--;
        if (d == 2) v++;
        if (d == 3) u++;
    if (c[u][v] == '#') {
        dd = change(d);
    }        
    u = x, v = y;
    if (dd == 0) v--;
    if (dd == 1) u--;
    if (dd == 2) v++;
    if (dd == 3) u++;
    while (c[u][v] == '#') {
        u = x, v = y;
        dd = change(dd);     
        if (dd == 0) v--;
        if (dd == 1) u--;
        if (dd == 2) v++;
        if (dd == 3) u++;
    }
    if (vis[u][v][dd]) {
        int dist = f[x][y][d] - f[u][v][dd] + 1;
        S = S % dist;
        if (S == 0) S = f[x][y][d] - f[u][v][dd] + 1;
        memset(vis, 0, sizeof vis);
        
    }
    f[u][v][dd] = f[x][y][d] + 1;
    vis[u][v][dd] = 1;
    S--;
    dfs(u, v, dd);

}
void solve() {
    cin >> n >> x >> y >> S;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            char l;
            cin >> l;
            c[j][i] = l;
        }
    }
    if (x > n || x < 0 || y < 0) {
        cout << x <<' '<< y - S;
        return;
    }
    if (y > n) {
        int p = min(y - n - 1, S);
        y -= p;
        S -= p;
    }
    if (S == 0) {
        cout << x <<' ' << y;
        return;
    }
    vis[x][y][0] = 1;
    dfs(x, y, 0);

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
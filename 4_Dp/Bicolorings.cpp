//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long n, k, mod = 998244353, f[1005][2005][2][2], ans = 0;

int tplt(int a1, int a2, int b1, int b2) {
    if (b1 == b2) {
        if (a1 == a2 && a1 != b1) return 1;
        else return 0;
    }
    else {
        if (a1 == a2) return 1;
        if (a1 == b1) return 0;
        else return 2;
    }
}
long long cal(int n, int k, int b1, int b2) {  
    if (f[n][k][b1][b2] != -1)  return f[n][k][b1][b2];
    if (n == 0) {
        if (b1 == b2 && k == 1) return f[n][k][b1][b2] = 1;
        if (b1 != b2 && k == 2) return f[n][k][b1][b2] = 1;
        return f[n][k][b1][b2] = 0;
    }
    f[n][k][b1][b2] = 0;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            int x = tplt(i, j, b1, b2);
            if (k >= x) {
                f[n][k][b1][b2] += cal(n - 1, k - x, i, j);
                if (f[n][k][b1][b2] >= mod) f[n][k][b1][b2] -= mod; 
            }
        }
    }
    return f[n][k][b1][b2];

} 
void solve() {
    cin >> n >> k;
    memset(f, -1, sizeof f);
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            ans += cal(n - 1, k, i, j);
            if (ans >= mod) ans -= mod;
        }
    }
    cout << tplt(1, 0, 1, 1);
}
//11 
//01
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
/*
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long n, k, mod = 998244353, f[1005][2005][2][2], ans = 0;

int tplt(int a1, int a2, int b1, int b2) {
    if (b1 == b2) {
        if (a1 == a2 && a1 != b1) return 1;
        else return 0;
    }
    else {
        if (a1 == a2) return 1;
        if (a1 == b1) return 0;
        else return 2;
    }
}
void solve() {
    cin >> n >> k;
    f[1][2][0][1] = f[1][2][1][0] = f[1][1][0][0] = f[1][1][1][1] = 1;
    for (int i = 2; i <= n; ++i) {
        for (int j = 1; j <= k; ++j) {
            for (int x = 0; x < 2; ++x) {
                for (int y = 0; y < 2; ++y) {
                    for (int u = 0; u < 2; ++u) {
                        for (int v = 0; v < 2; ++v) {
                            int kk = tplt(u, v, x, y);
                            if (j < kk) continue;
                            f[i][j][x][y] += f[i - 1][j - kk][u][v];
                            f[i][j][x][y] %= mod;

                        }
                    }
                }
            }
        }
    }
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            ans += f[n][k][i][j];
            ans %= mod;
        }
    }
    cout << ans;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
*/
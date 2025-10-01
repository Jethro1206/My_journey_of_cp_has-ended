//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define fi first
#define se second

const int N = 1e3 + 10;


long long n, x, a[N][N], m, p, b[N][N], c[N][N];
void add() {
    cin >> m >> n >> p;
    memset(c, 0, sizeof c);
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
        }
    }

    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= p; ++j) {
            cin >> b[i][j];
        }
    }
}
void solve() {
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= p; ++j) {
            for(int k = 1; k <= n; ++k) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }

    }
    for(int i = 1; i <= m; ++i) {
        for(int j = 1; j <= p; ++j) {
            cout << c[i][j] <<" ";
        }
        cout << '\n';
    }
    

    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
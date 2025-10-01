//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int Log[N], n, f[N][30], a[N], q;

void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        f[i][0] = a[i];
    }
    for(int i = 2; i <= n; ++i) {
        Log[i] = Log[i/2] + 1;
    }
}
int query(int l, int r) {
    int get;
    get = min(f[l][Log[r-l+1]], f[r - (1 << Log[(r - l + 1)]) + 1][Log[r - l + 1]]);
    return get;
}
void solve() {
    for(int j = 1; j <= Log[n]; ++j) {
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
            f[i][j] = min(f[i][j-1], f[i + (1 << (j-1))][j-1]);
        }
    }
    while(q--) {
        int x, y;
        cin >> x >> y;
        cout << query(x, y) << '\n';
    } 

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
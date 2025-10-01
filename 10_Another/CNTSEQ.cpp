//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int Log[N], n, f[N][30], a[N], q, t;

void add() {
    cin >> t;
}
int query(int l, int r) {
    int get;
    get = __gcd(f[l][Log[r - l + 1]], f[r - (1 << Log[(r - l + 1)]) + 1][Log[r - l + 1]]);
    return get;
}
void solve() {
    for (int i = 2; i <= N; ++i) {
        Log[i] = Log[i/2] + 1;
    }

    while(t--) {
        memset(f, 0, sizeof f);
        cin >> n;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            f[i][0] = a[i];
        }
        for (int j = 1; j <= Log[n]; ++j) {
            for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
                f[i][j] = __gcd(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
            }
        }

        int st = 1, en = 1, maxx = 0;
        for (int i = 1; i <= n; ++i) {
            if (query(st, en) > 1) {
                ++en;
            }else {
                maxx = max(en - st, maxx);
                while(query(st, en) == 1 && st <= en) {
                    ++st;
                }
                en = max(en, st);
            }
        }
        maxx = max(en - st, maxx);

        cout << maxx << '\n';
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
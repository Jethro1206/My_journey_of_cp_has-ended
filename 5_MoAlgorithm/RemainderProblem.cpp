//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

long long q, m = 5e5, a[N], S[711][711];

void solve() {
    cin >> q;
    for (int i = 1; i <= q; ++i) {
        int type; int x, y;
        cin >> type >> x >> y;
        if (type == 1) {
            a[x] += y;
            for (int j = 1; j <= sqrt(m); ++j) {
                S[j][x % j] += y;
            }
        }else {
            if (x >= sqrt(m)) {
                long long t = 0, s = 0;
                while (t + y <= m) {
                    s += a[t + y];
                    t += x;

                }
                cout << s << '\n';
            }else {
                cout << S[x][y] << '\n';
            }
        }
    }
}//S[m]
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
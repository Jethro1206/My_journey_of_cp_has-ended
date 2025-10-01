//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

int n, q, x[N], qr, mx = 0;
vector<int> g[800];

int get(int l, int r, int c) {
    int v = 0;
    for (int i = l; i <= r; ++i) v += (x[i] >= c);
    return v;
}
void solve() {
    cin >> n;
    qr = sqrt(n);
    for (int i = 0; i < n; ++i) {
        cin >> x[i];
        g[i / qr].push_back(x[i]);
    }
    for (int i = 0; i < qr; ++i) sort(g[i].begin(), g[i].end());
    cin >> q;
    while (q--) {
        int type, a, b, c, ans = 0;
        cin >> type >> a >> b;
        a--;
        b--;
        if (!type) {
            cin >> c;
            if (a / qr == b / qr) {
                for (int i = a; i <= b; ++i) ans += (x[i] >= c);
            } else {
                int nl = max(0, (a / qr + 1) * qr - 1), br = max(0, (b / qr) * qr);
                // cout << a <<' ' << nl <<'\n';
                // cout << br << ' ' << b << '\n';
                ans += get(a, nl, c); ans += get(br, b, c);
                for (int i = a / qr + 1; i <= b / qr - 1; ++i) {
                    ans += g[i].size() - (lower_bound(g[i].begin(), g[i].end(), c) - g[i].begin());
                }
            }
            cout << ans << '\n';

        } else {
            for (int i = 0; i < g[a / qr].size(); ++i) {
                if (g[a / qr][i] == x[a]) {
                    g[a / qr][i] = b;
                    break;
                }
            }
            sort(g[a / qr].begin(), g[a / qr].end());
            x[a] = b;
        }
    }

    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
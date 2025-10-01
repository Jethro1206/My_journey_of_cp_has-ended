//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, q, px[N], py[N];
string s;
map<pair<int, int>, vector<int>> M;

void solve() {
    cin >> n >> q >> s; s = ' ' + s;
    for (int i = 1; i <= n; ++i) {
        int t = 0, p = 0;
        if (s[i] == 'L') --t;
        else if(s[i] == 'R') ++t;
        if (s[i] == 'U') ++p;
        else if(s[i] == 'D') --p;

        px[i] = px[i - 1] + t;
        py[i] = py[i - 1] + p;
    } 
    for (int i = 0; i <= n; ++i) {
        M[{px[i], py[i]}].push_back(i);
    }
    while (q--) {
        int x, y, l, r, xp, yp; cin >> x >> y >> l >> r;
        xp = px[l - 1] + px[r] - x; yp = py[l - 1] + py[r] - y;
        bool ok = 0;
        if (M.count({x, y})) {
            auto t = lower_bound(M[{x, y}].begin(), M[{x, y}].end(), 0);
            if(t != M[{x, y}].end() && *t <= l - 1) ok = 1;
        }
        if (M.count({xp, yp}))  {
            auto p = lower_bound(M[{xp, yp}].begin(), M[{xp, yp}].end(), l);
            if (p != M[{xp, yp}].end() && *p <= r) ok = 1;
        }
        if (M.count({x, y})) {
            auto k = lower_bound(M[{x, y}].begin(), M[{x, y}].end(), r);
            if(k != M[{x, y}].end() && *k <= n) ok = 1;
        }
        if (ok) cout << "YES \n";
        else cout << "NO \n";

    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
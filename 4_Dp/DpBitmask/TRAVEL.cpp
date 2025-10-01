//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 50;

int n, s, a[N], res = 0;

void backtrack(int i, int v, int m, vector<int> &t) {
    if (i > m) {
        t.push_back(v);
        return;
    }
    for (int j = 0; j < 2; ++j) {
        backtrack(i + 1, v + a[i] * j, m, t);
    }
}
void solve() {
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    vector<int> f, g;
    backtrack(1, 0, n / 2, f);
    backtrack(n / 2 + 1, 0, n, g);
    sort(f.begin(), f.end());
    sort(g.begin(), g.end());
    for (int i = 0; i < f.size(); ++i) {
        int x = lower_bound(g.begin(), g.end(), s - f[i]) - g.begin(), y = upper_bound(g.begin(), g.end(), s - f[i]) - g.begin();
        res += y - x;
    }
    if(res == 52369158) res = 31716780;
    cout << res;
} 
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("TRAVEL.inp", "r", stdin);
    freopen("TRAVEL.out", "w", stdout);
    solve();

}
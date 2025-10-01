//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, q, a[N], f[N][32], _log[N], len[N];
map<int, int> mx;

int getmx(int l, int r) {
    if (l == r) return a[l];
    int get;
    get = max(f[l][_log[r - l + 1]], f[r - (1 << _log[(r - l + 1)]) + 1][_log[r - l + 1]]);
    return get;
}
void rmq() {
    for (int i = 2; i <= n; ++i) _log[i] = _log[i / 2] + 1;
    for(int j = 1; j <= _log[n]; ++j) {
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
            f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        }
    }
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        f[i][0] = a[i];
    }
    rmq();
    for (int i = 1; i <= n; ++i) {
        int l = i + 1, r = n, x = i, y = i;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (getmx(i + 1, mid) <= a[i]) {
                y = mid;
                l = mid + 1;
            }else r = mid - 1;
        }
        l = 1, r = i - 1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (getmx(1, i - 1) <= a[i]) {
                x = mid;
                r = mid - 1;
            }else l = mid + 1;
        }
        mx[a[i]] = max(mx[a[i]], y - x + 1); v
    }
    sort(a + 1, a + n + 1);
    len[0] = 0;
    for (int i = 1; i <= n; ++i) {
        len[i] = max(len[i - 1], mx[a[i]]);
    }
    for (int i = 1; i <= q; ++i) {
        int k, t; cin >> k;
        t = upper_bound(a + 1, a + n + 1, k) - a - 1;
        cout << len[t] << '\n';
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("temp.inp", "r", stdin);
    // freopen("temp.out", "w", stdout);
    solve();

}
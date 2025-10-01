//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;

const int N = 1e5 + 10;

long long t, n, L, R, a[N], ans = 0;
int sz[10];

long long merge(int x, int y) {
    long long res = x; int d = 0;
    while (y != 0) {
        sz[++d] = y % 10;
        y /= 10;
    }
    for (int i = d; i > 0; --i) {
        res = res * 10 + sz[i];
    }
    return res;

}
void solve() {
    cin >> n >> L >> R;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; ++i) {
        int l = 1, r = n, x = -1, y = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (merge(a[i], a[mid]) <= R) {y = mid; l = mid + 1;}
            else r = mid - 1;
        }
        l = 1, r = n;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (merge(a[i], a[mid]) >= L) {x = mid; r = mid - 1;}
            else l = mid + 1;
        }
        if (x != -1 && y != -1) {
            ans += y - x + 1;
        }
    }
    cout << ans << '\n';
    ans = 0;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


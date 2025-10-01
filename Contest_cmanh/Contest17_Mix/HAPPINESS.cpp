//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int n, m;
long long sum[N];
long long res = 0;

struct pt{
    long long a, b;
    bool operator<(const pt &other) {
        return (a > other.a);
    }
} a[N];

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i].a >> a[i].b;
        
    }
    sort (a + 1, a + m + 1);

    for (int i = 1; i <= m; ++i) {
        sum[i] = sum[i - 1] + a[i].a;
    }

    res = sum[min(m, n)];
    for (int i = 1; i <= m; ++i) {
        int l = 1, r = m, p = 0;

        while (l <= r) {
            int mid = (l + r) / 2;
            if (a[mid].a >= a[i].b) {
                p = mid;
                l = mid + 1;
            }
            else r = mid - 1;
        }

        if (p < i) res = max(res, sum[min(p, n - 1)] + a[i].a + (n - min(p, n - 1) - 1) * a[i].b);
        else {
            
            if (p >= n) res = max(res, sum[n]);
            else res = max(res, sum[p] + (n - p) * a[i].b);
        }
    }

    cout << res;

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("temp.inp", "r", stdin);
    // freopen("temp.out", "w", stdout);
    solve();

}

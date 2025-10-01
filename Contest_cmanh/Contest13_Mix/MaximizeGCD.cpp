//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 3e5 + 10;

int n, a[N], mx = 0, s = 0, cnt[N * 2], sum[N * 2];
long long k, res;

void ReadInput() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        cnt[a[i]]++;
        sum[a[i]] += a[i];
        mx = max(mx, a[i]);
        s += a[i];
    }
}
void solve() {
    res = 1;
    s = mx * n - s;
    if (k - s >= 0) {
        res = max(res, mx + (k - s) / n);
    }
    for (int i = 1; i <= mx * 2; ++i) {
        cnt[i] += cnt[i - 1];
        sum[i] += sum[i - 1];
    }
    for (int i = 2; i <= mx; ++i) {
        long long t = 0;
        for (int j = i; j <= mx * 2; j += i) {
            t += (cnt[j] - cnt[j - i]) * j - (sum[j] - sum[j - i]);
        }
        if (k >= t) {
            res = max(res, i * 1LL);
        }
    }
    cout << res;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
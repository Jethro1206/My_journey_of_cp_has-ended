//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5;

long long n, a[N + 5], suf[N + 5][102], f[N + 5][102], cnt[101];
long long ans = 0;

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = n; i >= 1; --i) {
        suf[n + 1][0] = 0;
        for (int j = 1; j <= 100; ++j) {
            suf[i][j] = suf[i + 1][j] + (a[i] == j);
        }
    }
    for (int k = 1; k <= n; ++k) {
        for (int i = 1; i <= 100; ++i) {
            ans += 1LL * f[a[k]][i] * suf[k + 1][i];
        }
        for (int i = 1; i <= 100; ++i) {
            f[a[k]][i] += cnt[i];
        }
        cnt[a[k]]++;
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}





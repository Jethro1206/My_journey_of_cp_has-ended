//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define int long long

int n, a[N], s[N], minn[N], mx = LLONG_MIN, res = 0;

void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
}
void solve() {
    minn[0] = 0;

    for (int i = 1; i <= n; ++i) {
        s[i] = s[i - 1] + a[i];
        minn[i] = min(minn[i - 1], s[i]);
        res = max(res, s[i] - minn[i]);
    }

    if (mx < 0) {
        cout << mx;
        return;
    }

    cout << res;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
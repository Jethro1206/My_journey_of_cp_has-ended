//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define int long long

int m, n, k, a[N], s[N], maxx = LLONG_MIN;

void ReadInput() {
    cin >> m >> n >> k;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i];
    }
}
void solve() {
    sort(a + 1, a + m + 1);

    for (int i = 1; i <= m; ++i) {
        s[i] = s[i - 1] + a[i];
    }

    for (int i = 1; i <= m - n + 1; ++i) {
        if (a[i + n - 1] - a[i] <= k) maxx = max(maxx, s[i + n - 1] - s[i - 1]);
    }
    
    if (maxx == LLONG_MIN) maxx = -2;
    cout << maxx;


}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
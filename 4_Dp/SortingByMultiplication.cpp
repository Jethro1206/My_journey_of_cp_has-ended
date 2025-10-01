//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int t, n, a[N], pr[N], sf[N], minn = LLONG_MAX;

void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    minn = LLONG_MAX;
    pr[0] = sf[n + 1] = a[n + 1] = 0;

    for (int i = 1; i <= n; ++i) {
        pr[i] = pr[i - 1] + (a[i] >= a[i - 1]);
    }
    for (int i = n; i >= 1; --i) {
        sf[i] = sf[i + 1] + (a[i] >= a[i + 1]);
    }
    for (int i = 0; i < n; ++i) {
        minn = min(minn, pr[i] + sf[i + 1] - 1);
    }
    cout << minn << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) {ReadInput(); solve();}

}

    
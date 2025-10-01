//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int t, n, m, a[N], d[N];

void ReadInput() {
    memset(d, 0, sizeof d);
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> a[i];
        d[(int)log2(a[i])]++;
    }
}
void solve() {
    int ans = 0;
    for (int i = 0; i <= 60; ++i) {
        // cout << (n >> i & 1);'
        if (i != 0) d[i] += d[i - 1] / 2;
        if (n >> i & 1) {
            if (d[i]) d[i]--;
            else {
                bool ok = 0;
                for (int j = i + 1; j <= 60; ++j) {
                    ok |= (d[j] > 0);
                    if (d[j]) {
                        d[j]--;
                        ans += j - i;
                        for (int k = j - 1; k >= i; --k) d[k]++;
                        break;

                    }
                }
                if (!ok) {cout << -1 << '\n'; return;}
            }
        }
    }
    cout << ans << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) {ReadInput(); solve();}

}


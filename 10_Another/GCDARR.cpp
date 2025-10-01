//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

int n, a[N], Log[N], f[N][30], ans = 1e9, L = 0, R = 0;

int get(int l, int r) {
    int k = Log[r - l + 1];
    return __gcd(f[l][k], f[r - (1 << k) + 1][k]);
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        f[i][0] = a[i];
    }

    for (int i = 2; i <= n; ++i) {
        Log[i] = Log[i / 2] + 1;
    }

    for (int j = 1; j <= Log[n]; ++j) {
        
        for (int i = 1; i + (1 << j) - 1<= n; ++i) {
            f[i][j] = __gcd(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        }
    }
    for (int i = 1; i <= n; ++i) {
        int l = i, r = n, x = 0;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (get(i, mid) == 1) {
                x = mid;
                r = mid - 1;
            }else l = mid + 1;
        }
        if(x && get(i, x) == 1) {
            if (x - i + 1 < ans) {
                ans = x - i + 1;
                L = i;
                R = x;
            }
        }

    }
    if (ans == 1e9) {
        cout << -1;
        return;
    }
    cout << ans <<' ' << L << ' ' << R;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
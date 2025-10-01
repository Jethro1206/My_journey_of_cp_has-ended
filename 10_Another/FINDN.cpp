//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long s;

long long check(long long mid) {
    long long s = 0;
    for (int i = 1; i <= sqrt(mid); ++i) {
        s += mid / i;
    }
    int j = sqrt(mid) + 1;
    while (j <= mid) {
        int q = mid / j, r = (mid / q) + 1;
        s += (r - j) * q;
        j = r;

    }
    return s;
}
void solve() {
    cin >> s;
    long long l = 1, r = 1e12, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid) <= s) {
            ans = mid;
            l = mid + 1;
        }else r = mid - 1;
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], p, t;

void add() {
    cin >> n >> p;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
bool check(long long x) {
    long long s = 0;

    for(int i = 1; i <= n; ++i) {
        if(a[i] >= x) continue;
        s+= (x - a[i]);
    }
    return s <= p;
}
void solve() {
    long long l = 1, r = 2e9, ans = 1;
    while(l <= r) {
        long long mid = (l + r) / 2;
        if(check(mid)) {
            ans = max(ans, mid);
            l = mid + 1;

        }else {
            r = mid - 1;
        }
    }
    cout << ans << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
        add();
        solve();
    }

}
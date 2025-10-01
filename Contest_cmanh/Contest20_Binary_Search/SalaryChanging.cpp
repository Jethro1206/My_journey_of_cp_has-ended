//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define fi first 
#define se second 

#define int long long

const int N = 2e5 + 10;

pair<int, int> a[N];
int n, s, t;

bool check(int mid) {
    int sum = 0;
    priority_queue<int> q;
    for (int i = 1; i <= n / 2; ++i) {
        if (a[i].se >= mid) q.push(a[i].fi);
    }
    for (int i = 1; i <= n; ++i) {
        if (i <= n / 2) {
            if (mid >= a[i].fi) {
                sum += a[i].fi;
            }else return true;
        }else {
            if (a[i].se < mid) {
                if (!q.size()) return false;
                sum += a[i].fi - q.top() + mid;
                q.pop();
            }else sum += max(mid, a[i].fi);
        }
    }
    return sum <= s;
}
void solve() {
    cin >> n >> s;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].fi >> a[i].se;
    }
    sort(a + 1, a + n + 1);
    int l = 1, r = 1e9 + 10, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            ans = mid;
            l = mid + 1;
        }else r = mid - 1;
    }
    cout << ans << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


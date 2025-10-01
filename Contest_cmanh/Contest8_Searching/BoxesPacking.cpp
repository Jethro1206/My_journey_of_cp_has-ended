//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, m, k, a[N], maxx = 0;

bool check(int mid) {
    int s = 0, d = 0;
    for (int i = mid + 1; i <= n; ++i) {
        if (s + a[i] <= k) s += a[i];
        else {
            s = 0;
            ++d;
            s = a[i];
        }
    }
    d++;
    return d <= m;
}
void ReadInput() {  
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    int l = 0, r = n - 1, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            r = mid - 1;
            ans = mid;
        }else {
            l = mid + 1;
        }
    }
    cout << n - ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
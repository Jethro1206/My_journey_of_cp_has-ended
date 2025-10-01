//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;

const int N = 3e5 + 10;

int n, a[N], mx = 0;

bool check(int mid) {
    int x = 1, y = 1, l = 1, r = n;
    for (int i = 1; i <= n; ++i) {
        if (mid < a[i]) return false;
        if (mid - n + i < a[i]) r = min(r, i);
        if (mid - i + 1 < a[i]) l = i;
    }
    return l <= r; //(l > r some i cannot be choosen)
}


//a[i] >= x - n + i
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    int l = mx, r = mx + n, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        }else l = mid + 1;
    }
    cout << ans << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
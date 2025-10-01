//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, q, a[1000009];

void ReadInput() {

    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i];
}
void solve() {
    int t = 0,ans = 0;
    for (int i = 1; i <= n; ++i) {
        if (a[i] - a[i-1]) t += i;
        else ++t;
        ans += t;
    }
    while (q--) {
        int x,y;
        cin >> x >> y;
        ans += (n - x)*(x - 1)*((y != a[x-1]) + (y != a[x+1]) - (a[x] != a[x+1]) - (a[x] != a[x-1]));
        ans -= ((a[x] != a[x-1])) * (x - 1);
        ans -= ((a[x] != a[x+1])) * (n - x);
        ans += ((y != a[x-1])) * (x - 1);
        ans += ((y != a[x+1])) * (n - x);
        a[x]=y;
        
        cout << ans << "\n";
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
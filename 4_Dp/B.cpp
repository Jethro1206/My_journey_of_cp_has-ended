//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, m, k, a[N], b[N], t, res = 0, maxx = INT_MIN, minn = INT_MAX, maxx2 = INT_MIN, minn2 = INT_MAX;

void add() {

    maxx = INT_MIN, minn = INT_MAX, maxx2 = INT_MIN, minn2 = INT_MAX;

    res = 0;

    cin >> n >> m >> k;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        res += a[i];
        maxx = max(maxx, a[i]);
        minn = min(minn, a[i]);
    }

    for(int i = 1; i <= m; ++i) {
        cin >> b[i];
        maxx2 = max(maxx2, b[i]);
        minn2 = min(minn2, b[i]);
    }
}
void solve() {

    if(minn <= minn2) {
        if(k & 1) {
            cout << res - minn + maxx2 << '\n';
        }else {
            cout << res + min(maxx, maxx2) - maxx << '\n';
        }
    }else if(minn >= maxx2) {
        if(k & 1) {
            cout << res << '\n';
        }else {
            cout << res - maxx + minn2 << '\n';
        }
    }else {
        if(k & 1) {
            cout << res - minn + maxx2 << '\n';
        }else {
            cout << res + minn2 + min(maxx, maxx2) - maxx - minn2<< '\n';
        }    
    }
    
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
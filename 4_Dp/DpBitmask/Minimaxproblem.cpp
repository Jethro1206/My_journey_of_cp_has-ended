//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e5 + 10;

int n, m, a[N][10], x, y;

bool check(int mid) {
    vector<int> pos((1 << m), 0);
    for (int i = 1; i <= n; ++i) {
        int mask = 0;
        for (int j = 1; j <= m; ++j) {
            if (a[i][j] >= mid) {
                mask |= (1 << (j - 1));
            }
        }
        pos[mask] = i;
    }
    for (int i = 0; i < (1 << m); i++) {
        for (int j = 0; j < (1 << m); ++j) {
            if ((i | j) == ((1 << m) - 1) && pos[i] && pos[j]) {
                x = pos[i];
                y = pos[j];
                return true;
            }
        }
    }
    return false;
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> a[i][j];
        }
    }
    int l = 0, r = 1e9 + 10, ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (check(mid)) {
            l = mid + 1;
            ans = mid;
        }
        else r = mid - 1;
    }
    cout << x <<' ' << y; 

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
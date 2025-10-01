//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int x1, y5, x2, y2, n, X[N], Y[N];
string s;

bool check(long long mid) {
    long long x = x1 + X[n] * (mid / n) + X[mid % n], y = y5 + Y[n] * (mid / n) + Y[mid % n];
    if (abs(x - x2) + abs(y - y2) <= mid) return 1;
    return 0;
}
void ReadInput() {
    cin >> x1 >> y5 >> x2 >> y2;
    cin >> n >> s;
}
void solve() {
    s = " " + s;
    for (int i = 1; i <= n; ++i) {
        int t = 0, z = 0;
        if (s[i] == 'L') t = -1;
        else if (s[i] == 'R') t = 1;
        if (s[i] == 'U') z = 1;
        else if (s[i] == 'D') z = -1;

        X[i] = X[i - 1] + t;
        Y[i] = Y[i - 1] + z;
    }

    long long l = 1, r = 1e18, ans = -1;
    while (l <= r) {
        long long mid = (l + r) / 2;

        if (check(mid)) {ans = mid; r = mid - 1;}
        else l = mid + 1;
    }

    cout << ans;
    
} 
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
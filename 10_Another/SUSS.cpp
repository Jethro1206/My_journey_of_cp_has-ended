//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, x[N], v[N];

bool check(double time) {
    double maxLeft = numeric_limits<double>::lowest();
    double minRight = numeric_limits<double>::max();

    for (int i = 1; i <= n; ++i) {
        double lBound = x[i] - v[i] * time;
        double rBound = x[i] + v[i] * time;

        maxLeft = max(maxLeft, lBound);
        minRight = min(minRight, rBound);
    }

    return maxLeft <= minRight;
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> v[i];
    }
}
void solve() {

    double l = 0.0;
    double r = numeric_limits<double>::max();

    while (r - l > 1e-7) {
        double mid = (l + r) / 2;

        if (check(mid)) {
            r = mid;
        } else {
            l = mid;
        }
    }

    cout << fixed << setprecision(6) << l << endl;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
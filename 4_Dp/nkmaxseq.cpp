//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 10;
int n, p, a[N], s[N], res = 0, minn[N], maxx = 0;

void add() {
    cin >> n >> p;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

}

void solve() {
    minn[0] = INT_MAX;

    for(int i = 1; i <= n; ++i) {
        s[i] += p;
        minn[i] = min(minn[i - 1], s[i]);
    }

    for(int i = 1; i <= n; ++i) {
        int c = lower_bound(minn + 1, minn + i + 1, s[i] - p, greater<int>()) - minn;
        if(i - c >= 0) {
            maxx = max(maxx, i - c);
        }
        if(s[i] - p >= p) {
            maxx = max(maxx, i);
        }
    }
    if(maxx == 0) maxx = -1;
    
    cout << maxx;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
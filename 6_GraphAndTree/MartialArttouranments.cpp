//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int t, n, a[N], M[N];
int cal(int x) {
    for(int i = 0; ; i++) if((1<<i) >= x)
        return (1<<i) - x;
}
void add() {
    cin >> n;
    memset(M, 0, sizeof M);
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        M[a[i]]++;
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        M[i]+= M[i-1];
    }

    int res = INT_MAX;
    for(int i = 0; i < 18; ++i) {
        for(int j = 0; j < 18; ++j) {
            int t = upper_bound(M + 1, M + n + 1, (1 << i)) - M - 1, v = upper_bound(M + 1, M + n + 1, M[t] + (1 << j)) - M - 1;

            res = min(res, (cal(M[t]) + cal(M[v] - M[t]) + cal(M[n] - M[v])));
        }
    }
    cout << res << '\n';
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
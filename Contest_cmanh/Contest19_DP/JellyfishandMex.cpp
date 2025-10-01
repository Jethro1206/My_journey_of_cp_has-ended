//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5000 + 10;

int n, a[N], mex = 0, dp[N], t;
map<int, int> M;

void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        M[a[i]]++;
    }
    for (int i = 0; i <= 5001; ++i) {
        if (!M[i]) {mex = i; break;}
    }
    memset(dp, 0x3f, sizeof dp);
    dp[mex] = 0;
    for (int i = mex; i >= 0; --i) {
        for (int j = 0; j < i; ++j) {
            dp[j] = min(dp[j], dp[i] + (M[j] - 1) * i + j);
        }
    }
    cout << dp[0] << '\n';
    M.clear();
    mex = 0;

}


int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
/*


//

4
8
5 2 1 0 3 0 4 0
2
1 2
5
1 0 2 114514 0
8
0 1 2 0 1 2 0 3

3
0
2
7


*/
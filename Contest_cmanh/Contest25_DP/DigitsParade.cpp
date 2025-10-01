//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

string s;
long long dp[N][14], n, m = 1e9 + 7;

long long cal(int i, int rem) {
    if (i > n) return rem == 5;
    if (dp[i][rem] != -1) return dp[i][rem];
    long long res = 0;
    if (s[i] != '?') {
        res += cal(i + 1, (rem * 10 + (s[i] - '0')) % 13);
    }else {
        for (int d = 0; d <= 9; ++d) {
            res = (res % m + cal(i + 1, (rem * 10 + d) % 13) % m) % m;
        }
    }
    return dp[i][rem] = res;
}
void solve() {
    cin >> s; n = s.size(); s = ' ' + s;
    memset(dp, -1, sizeof dp);
    cout << cal(1, 0);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

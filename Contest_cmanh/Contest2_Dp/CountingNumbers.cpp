//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long a, b, dp[20][2][20][2];

long long solve(int i, int tight, int prev, bool ok, vector<int> digit) {
    if (i == digit.size()) return 1;
    if (dp[i][tight][prev][ok] != -1) return dp[i][tight][prev][ok];

    int upp_bound = tight == 1 ? digit[i] : 9;
    long long res = 0;

    for (int d = 0; d <= upp_bound; ++d) {
        if (d == prev && !ok) continue;
        res += solve(i + 1, tight & (d == upp_bound), d, ok & (d == 0), digit);
    }                                       

    return dp[i][tight][prev][ok] = res;                                                                                                                                                                                                                                                                                                                                                                                               
}
long long F(long long x) {
    vector<int> digit;
    while (x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, -1, 1, digit);
}
void ReadInput() {
    cin >> a >> b;
}
void solve() {
    cout << F(b) - F(a - 1);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
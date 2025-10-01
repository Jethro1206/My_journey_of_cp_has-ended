//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long dp[16][10][2][10];

long long cal(int i, int tight, bool ok, int prev, vector<int> digit) {
    if (i == digit.size()) return (ok == 1);
    if (dp[i][tight][ok][prev] != -1) return dp[i][tight][ok][prev];
    int limited;
    if (i != 0) limited = (tight == 0 ? 9 : digit[i]);
    else limited = digit[i];

    long long res = 0;
    for (int d = 0; d <= limited; ++d) {
        if (d == 3 && prev == 1) continue;
        res += cal(i + 1, tight & (d == limited), ok | (d != 0), d, digit);
    }
    return dp[i][tight][ok][prev] = res;
}
long long F(long long x) {
    vector<int> digit;
    while (x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }
    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);
    return cal(0, 1, 0, 0, digit);
}
void solve() {
    long long a, b;
    while (cin >> a >> b) {
        cout << F(b) - F(a - 1) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
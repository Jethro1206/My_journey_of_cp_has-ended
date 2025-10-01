//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long dp[18][2][170], k;

long long solve(int i, int tight, int sum, vector<int> digit) {    
    
    if (i == digit.size()) return sum == 10;
    if (dp[i][tight][sum] != -1) return dp[i][tight][sum];

    int upp_bound = tight == 0 ? 9 : digit[i];
    long long res = 0;
    for (int d = 0; d <= upp_bound; ++d) {
        res += solve(i + 1, tight & (d == upp_bound), sum + d, digit);
    }

    return dp[i][tight][sum] = res;
}
long long F(long long x) {
    vector<int> digit;
    while(x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, 0, digit);
}
void ReadInput() {
    cin >> k;
}
void solve() {
    long long l = 19, r = 1e18, res;
    while (l <= r) {
        long long mid = (r + l) / 2;
        if (F(mid) >= k) {
            res = mid;
            r = mid - 1;
        } else l = mid + 1;
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
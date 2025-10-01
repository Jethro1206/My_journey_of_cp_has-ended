//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

unsigned long long dp[100][100][171], a, b, t;

unsigned long long solve(int i, int tight, unsigned long long sum, vector<int>& digit) {
    if(i == digit.size()) {
        return sum;
    }

    if(dp[i][tight][sum] != -1) return dp[i][tight][sum];

    unsigned long long res = 0;
    int upp_bound = (tight == 0) ? 9 : digit[i];
    for(int d = 0; d <= upp_bound; ++d) {
        int newtight = tight & (d == upp_bound);
        res += solve(i + 1, newtight, sum + d, digit);
    }

    return (dp[i][tight][sum] = res);
}
unsigned long long F(long long n) {
    vector<int> digit;

    while (n != 0) {
        digit.push_back(n % 10);
        n /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, 0, digit);

}
void ReadInput() {
    cin >> t;
}
void solve() {
    while (t--) {
        cin >> a >> b;
        cout << F(b) - F(a - 1) << '\n';    
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}    
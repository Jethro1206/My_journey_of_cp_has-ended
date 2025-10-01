//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, dp[19][2][170][170], a, b, t;

int solve(int i, int tight, int oddsum, int evensum, vector<int> digit) {
    if (i == digit.size()) {
        return (evensum - oddsum) == 1;
    }

    if(dp[i][tight][oddsum][evensum] != -1) {
        return dp[i][tight][oddsum][evensum];
    }

    int upp_bound = tight == 0 ? 9 : digit[i], res = 0;
    for (int d = 0; d <= upp_bound; ++d) {
        int new_tight = tight & (upp_bound == d);

        if ((digit.size() - i) & 1) res += solve(i + 1, new_tight, oddsum + d, evensum, digit);
        else {
            res += solve(i + 1, new_tight, oddsum, evensum + d, digit);           
        }

    }

    return dp[i][tight][oddsum][evensum] = res;

}
//1 2 3 4 5
//5 - 1
int F(int x) {
    vector<int> digit;
    while(x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, 0, 0, digit);
}
void ReadInput() {
    cin >> t;
}
void solve() {
    while(t--) {
        cin >> a >> b;
        cout << F(b) - F(a - 1) << '\n';
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
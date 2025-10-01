#include <bits/stdc++.h>

using namespace std;

const int N = 2e3 + 10;

string s;
int n;

void add() {
    cin >> s;
    n = s.size();
    s = " " + s;
}

void solve() {
    vector<vector<string>> dp(2, vector<string>(n + 2, ""));

    int current = 0, previous = 1;
    for (int i = n - 1; i >= 1; --i) {
        current = i % 2;
        previous = 1 -  current ;
        for (int j = i; j <= n; ++j) {
            if (i == j) {
                dp[current][j] = s[i];
            } else if (s[i] == s[j]) {
                dp[current][j] = s[i] + dp[previous][j - 1] + s[j];
            } else {
                dp[current][j] = (dp[current][j - 1].size() > dp[previous][j].size()) ? dp[current][j - 1] : dp[previous][j];
            }
        }
        swap(current, previous);
    }
    cout << dp[n % 2][n];
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
    return 0;
}

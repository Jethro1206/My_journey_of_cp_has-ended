#include <iostream>
#include <string>
#include <vector>

using namespace std;

const int N = 2e3 + 500;
int t, n, m, maxx = 0;
string a, b;

void add() {
    cin >> a >> b;
    n = a.size();
    m = b.size();
    a = " " + a;
    b = " " + b;
}

void solve() {
    vector<vector<vector<char>>> dp(2, vector<vector<char>>(m + 1));
    int cur = 0, prev = 1;

    for (int i = 1; i <= n; ++i) {
        cur = i % 2;
        prev = 1 - cur;

        for (int j = 1; j <= m; ++j) {
            if (a[i] == b[j]) {
                dp[cur][j] = dp[prev][j - 1];
                dp[cur][j].push_back(a[i]);
            } else {
                if (dp[prev][j].size() == dp[cur][j - 1].size()) {
                    dp[cur][j] = min(dp[prev][j], dp[cur][j - 1]);
                } else {
                    dp[cur][j] = (dp[prev][j].size() > dp[cur][j - 1].size()) ? dp[prev][j] : dp[cur][j - 1];
                }
            }
        }
    }

    vector<char> result = dp[n % 2][m];
    for (char c : result) {
        cout << c;
    }
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}

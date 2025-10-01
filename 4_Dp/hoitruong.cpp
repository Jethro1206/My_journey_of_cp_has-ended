//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e4 + 10;
int n, dp[N + 10];
vector<int> cor[N];
void add() {
    cin >> n;
    for(int i = 1, x, y; i <= n; ++i) {
        cin >> x >> y;
        cor[y].push_back(x);
    }
}
void solve() {
    for(int i = 0; i <= N; ++i) {

        for(auto x : cor[i]) {
            dp[i] = max(dp[x] + (i - x), dp[i]);
        }
        if(i == 0) continue;
        dp[i] = max(dp[i], dp[i - 1]);
    }
    cout << dp[N];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
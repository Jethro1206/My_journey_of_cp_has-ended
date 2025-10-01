//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long n, dp[N][3], a[N];

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    memset(dp, 0, sizeof dp);

    dp[1][1] = a[1];

    for(int i = 2; i <= n; ++i) {
        dp[i][0] = max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]}); // don't choose ith elemnt
        dp[i][1] = dp[i - 1][0] + a[i]; //choose the ith element but not choose the i - 1th element
        dp[i][2] = dp[i - 1][1] + a[i]; // take both i and i - 1 th

    }
    cout << max({dp[n][0], dp[n][1], dp[n][2]}); 
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
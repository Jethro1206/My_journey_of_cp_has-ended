//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], dp[N], k, c;

void add() {
    cin >> n >> c;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];

    }
    memset(dp, 0x3f, sizeof dp);

    dp[1] = 0;
    for(int i = 2; i <= n; ++i) {
        for(int j = 1; j <= n; ++j) {
            if(i >= j + 1){
                dp[i] = min(dp[i], dp[i - j] + abs(a[i] - a[i - j]) * abs(a[i] - a[i - j]) + c);
            }
        }
    }
}
void solve() {
    cout << dp[n];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], dp[N];

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    dp[2] = abs(a[2] - a[1]);
    dp[1] = 0;

    for(int i = 3; i <= n; ++i) {
        if(abs(a[i] - a[i - 1]) < abs(a[i] - a[i - 2])) {
            dp[i] = dp[i - 1] + abs(a[i] - a[i - 1]);
        }else {
            dp[i] = dp[i - 2] + abs(a[i] - a[i - 2]);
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
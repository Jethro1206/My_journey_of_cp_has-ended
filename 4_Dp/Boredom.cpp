//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long dp[N], M[N], n, a[N], maxx = 0;

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        M[a[i]]++;
    }
}
void solve() {
   dp[1] = M[1];

   for(int i = 2; i <= 1e5; ++i) {
        dp[i] = max(dp[i-1], dp[i - 2] + M[i] * i);
   }
   cout << dp[100000];

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
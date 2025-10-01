//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 250 + 10;
long long n, a[N], k, up = 5000, mod = 1e9 + 7, t;
vector<vector<long long>> dp;

void add() {
    cin >> n >> k;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    dp.resize(n + 1, vector<long long>(5000 + up + 2, 0));

    dp[0][up] = 1;

    for(int i = 1; i <= n; ++i) {   
        for(int j = -1000; j <= 1000; ++j) {
            dp[i][j + up] = (dp[i - 1][j + up]+ dp[i - 1][j - a[i] + up] );
        }
    }
    cout << (dp[n][up + k]) << '\n'; // delete cause we generate 0 equal to 1
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    t = 1;
    while(t--) {
        add();
        solve();
    }

}
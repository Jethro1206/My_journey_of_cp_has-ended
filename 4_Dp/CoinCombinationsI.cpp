//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, mod = 1e9 + 7, a[N], s, dp[N];
template <typename T> inline void read (T &x) {
    bool b = 0;
    char c;
    while (!isdigit (c = getchar()) && c != '-');
    if (c == '-') {
        c = getchar();
        b = 1;
    }
    x = c - 48;
    while (isdigit(c = getchar())) {
        x = (x << 3) + (x << 1) + (c - 48);
    }
    if (b) {
        x=-x;
    }
}
void add() {
    read(n); read(s);
    for(int i = 1; i <= n; ++i) {
        read(a[i]);
    }
}
void solve() {
    dp[0] = 1;
    for(int i = 1; i <= s; ++i) {
        for(int j = 1; j <= n; ++j) {
            if(i - a[j] >= 0) {
              dp[i] = dp[i] + dp[i - a[j]];
              dp[i] %= mod;
            }
        }   
    }
    cout << dp[s];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
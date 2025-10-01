//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e3 + 10;

long long mem[N][N], a[N], n;

long long dp(int l, int r) {
    if (mem[l][r] != -1) return mem[l][r];
    if (l == r) return 0;
    return mem[l][r] = a[r] - a[l] + min(dp(l + 1, r), dp(l, r - 1));
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];
}
void solve() {
    sort(a + 1, a + n + 1);
    memset(mem, -1, sizeof mem);
    cout << dp(1, n);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
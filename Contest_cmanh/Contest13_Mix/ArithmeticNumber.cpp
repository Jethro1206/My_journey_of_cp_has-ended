//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long a, b, dp[18][2][2][11][11][18];

long long solve(int i, int tight, bool ok, int prev, int dis, int cnt, vector<int> digit) {
    if (i == digit.size()) return 1;
    if (dp[i][tight][ok][prev][dis][cnt] != -1) return dp[i][tight][ok][prev][dis][cnt];

    int upp_bound = tight == 1 ? digit[i] : 9;
    long long res = 0;

    for (int d = 0; d <= upp_bound; ++d) {
        if (d - prev != dis && cnt >= 2) continue;
        res += solve(i + 1, tight & (d == upp_bound), ok & (d == 0), d, d - prev, cnt + ((d != 0) || ok == 0), digit);
    }                                       

    return dp[i][tight][ok][prev][dis][cnt] = res;                                                                                                                                                                                                                                                                                                                                                                                               
}
long long F(long long x) {
    vector<int> digit;
    while (x != 0) {
        digit.push_back(x % 10);
        x /= 10;
    }

    reverse(digit.begin(), digit.end());
    memset(dp, -1, sizeof dp);

    return solve(0, 1, 1, -1, -1, 0, digit) - 1;
}
void ReadInput() {
    cin >> a;
}
void solve() {
    
    if (F(a - 1) < F(a)) {cout << a; return;}

    long long l = a, r = 1e18, k = F(a), ans = 0;
    while (l <= r) {
        long long mid = (l + r) / 2;
        if (F(mid) > k) {ans = mid; r = mid - 1;}
        else l = mid + 1;
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}


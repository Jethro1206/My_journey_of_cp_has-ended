//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 50;

long long n, m, w[N], v[N], sum[N], maxx = 0, ans = 0, oo = 1e18;
vector<pair<long long, long long>> s[2];

void ReadInput() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> w[i] >> v[i];
    }
}
void QL(int i, int n, long long now, long long val, bool ok) {
    if (i > n) {
        if (now <= m) s[ok].push_back({now, val});
        return;
    }   
    for (int j = 0; j <= 1; ++j) {
        QL(i + 1, n, now + j * w[i], val + j * v[i], ok);  
    }
}
void solve() {
    QL(1, n / 2, 0, 0, 0);
    QL(n / 2 + 1, n, 0, 0, 1);

    sort(s[1].begin(), s[1].end());

    for (int i = 1; i < s[1].size(); ++i) {
        s[1][i].second = max(s[1][i].second, s[1][i - 1].second);
    }

    for (auto [w, v] : s[0]) {
        int t = upper_bound(s[1].begin(), s[1].end(), make_pair(m - w, oo)) - s[1].begin() - 1;
        ans = max(ans, v + s[1][t].second);
    }

    cout << ans;
}
int32_t main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}   
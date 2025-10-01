// Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 50;

long long n, m, w[N], v[N], sum[N], maxx = 0, ans = 0, oo = 1e18, b[N];
struct pt
{
    long long w, v, msk;
    bool operator<(const pt &other) {
        return v < other.v;
    }
};
vector<pt> s[2];
vector<int> res;

void QL(int i, int n, long long now, long long val, bool ok, long long mask)
{
    if (i > n) {
        if (now <= m)
            s[ok].push_back({now, val, mask});
        return;
    }
    for (int j = 0; j <= 1; ++j) {
        if (j == 1)
            mask |= (1 << (i - 1));
        QL(i + 1, n, now + j * w[i], val + j * v[i], ok, mask);
    }
}
void solve1()
{
    QL(1, n / 2, 0, 0, 0, 0);
    QL(n / 2 + 1, n, 0, 0, 1, 0);

    sort(s[1].begin(), s[1].end());

    for (int i = 1; i < s[1].size(); ++i) {
        if (s[1][i - 1].v > s[1][i].v) {
            s[1][i].v = s[1][i - 1].v;
            s[1][i].msk = s[1][i - 1].msk;
        }
    }
    for (int i = 0; i < s[1].size(); ++i) {
        b[i] = s[1][i].w;
    }
    for (auto [w, v, msk] : s[0]) {
        int t = upper_bound(b, b + n, m - w) - b - 1;

        ans = max(ans, v + s[1][t].v);
    }
    for (auto [w, v, msk] : s[0]) {
        int t = upper_bound(b, b + n, m - w) - b - 1;
        if (v + s[1][t].v == ans) {
            for (int j = 0; j < n; ++j) {
                if (s[1][t].msk >> j & 1)
                {
                    res.push_back(j + 1);
                }
            }
            for (int j = 0; j < n; ++j) {
                if (msk >> j & 1)
                {
                    res.push_back(j + 1);
                }
            }
            break;
        }
    }

    cout << ans << '\n';
    for (auto it : res) {
        cout << it << ' ';
    }
}
void solve2()
{
    vector<vector<long long>>dp(n + 1, vector<long long>(m + 10, 0));
    vector<vector<vector<int>>>ress(n + 1, vector<vector<int>>(m + 10));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++)
        {
            dp[i][j] = dp[i - 1][j];
            ress[i][j] = ress[i - 1][j];
            if (j >= w[i]) {
                if (dp[i - 1][j - w[i]] + v[i] > dp[i][j]) {
                    ress[i][j] = ress[i - 1][j - w[i]];
                    ress[i][j].push_back(i);
                }
                dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + v[i]);
            }
        }
    }
    cout << dp[n][m] << '\n';
    for (auto it : ress[n][m]) {
        cout << it <<' ';
    }
}
int32_t main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("CAITUI.inp", "r", stdin);
    freopen("CAITUI.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> w[i] >> v[i];
    }
    if (n <= 40 && m <= 1e9) {
        solve1();
    }else {
        solve2();
    }
}
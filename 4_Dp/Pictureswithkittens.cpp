//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, k, x;    
deque<pair<int, int>> q[5005];

void solve() {
    cin >> n >> k >> x;
    vector<int> a(n + 1, 0);

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    vector<vector<int>> dp(n + 1, vector<int>(x + 1, -1e18));

    
    dp[0][0] = 0;
    q[0].push_back({0, 0});

    for (int i = 1; i <= n; ++i) {

        
        for (int j = 1; j <= min(i, x); ++j) {
            // dp[1][1]
            if (!q[j - 1].empty()) dp[i][j] = max({q[j - 1].front().second + a[i], dp[i][j]});
        }

        for (int j = 0; j <= min(i, x); ++j) {
            while (!q[j].empty() && q[j].front().first < i - k + 1) {
                q[j].pop_front();
            }

            while (!q[j].empty() && q[j].back().second < dp[i][j]) q[j].pop_back();
            q[j].push_back({i, dp[i][j]});
        }
        
    }
    

    int ans = -1;
    for (int i = n; i >= n - k + 1; --i) {
        if (dp[i][x] != -1e18) ans = max(ans, dp[i][x]);
    }

    cout << ans;

}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
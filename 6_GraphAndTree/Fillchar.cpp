//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 7e3 + 5;

int mod = 1e9 + 7;

void solve() {
	int n; cin >> n; vector<int> a(n + 1);
    vector<long long> prefix_sum(n + 1, 0);
    vector<long long> dp(n + 1, 0);
	map<int, vector<int>> M;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
        prefix_sum[i] = prefix_sum[i - 1] + a[i];
	}

    dp[1] = 1; dp[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = i; j <= n; ++j) {
            
            for (int v = j + 1; v <= n; ++v) {

                if (prefix_sum[j] - prefix_sum[i - 1] <= prefix_sum[v] - prefix_sum[j]) {

                    dp[v] ++;
                    // if (v == 5) {
                    //     cout << i <<' ' << j <<' ' << v <<' ' << dp[j] << '\n';
                    // }
                }
            }
        }
    }

    cout << dp[n] <<' ' << dp[2] << '\n';

    // cout << prefix_sum[3] - prefix_sum[0] <<' ' << prefix_sum[4] - prefix_sum[3];
	

	



}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
	// freopen("CHANGE.inp", "r", stdin);
	// freopen("CHANGE.out", "w", stdout);
    solve();

}

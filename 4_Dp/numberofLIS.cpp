//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, a[N], dp[N], dp2[N], res = 0;

void ReadInput() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
		dp[i] = dp2[i] = 1;
    }
}
void solve() {

	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j < i; ++j) {
			if (a[i] <= a[j]) continue;
			if (dp[j] + 1 > dp[i]) {
				dp[i] = dp[j] + 1;
				dp2[i] = dp2[j];
			}else if (dp[j] + 1 == dp[i]) {
				dp2[i] += dp2[j];
			}
		}
	}
	int t = *max_element(dp + 1, dp + n + 1);

	for (int i = 1; i <= n; ++i) {
		if(dp[i] == t) {
			res += dp2[i];
		}
	}

	cout << res;

    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}

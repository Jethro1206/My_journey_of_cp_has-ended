//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

pair<long long, long long> dp[20][2][2][2];
string a, b;
long long g[20];

pair<long long, long long> solve(int i, int ta, int tb, int st) {
	if (i == b.size()) return {1, 0};
	if (dp[i][ta][tb][st].first != -1) return dp[i][ta][tb][st];

	int l = ta == 1 ? a[i] - '0' : 0, r = tb == 1 ? b[i] - '0' : 9;
	pair<long long, long long> res;
	for (int j = l; j <= r; ++j) {
		int val = j;
		if (st == 0 && j == 0) val = 1;
		pair<long long, long long> w = solve(i + 1, ta & (j == l), tb & (j == r), st | (j > 0));
		pair<long long, long long> x = make_pair(w.first * val, w.second + j * g[b.size() - i - 1]);
		res = max(x, res);
	}
	
	return dp[i][ta][tb][st] = res;
}
void ReadInput() {
	cin >> a >> b;
}
void solve() {
	g[0] = 1;
	for (int i = 1; i <= 18; ++i) {
		g[i] = g[i - 1] * 10;
	}
	while(a.size() < b.size()) {
		a = "0" + a;
	}    
	for (int i = 0; i < 19; i++) {
 
        for (int j = 0; j < 2; j++) {
 
            for (int k = 0; k < 2; k++) {
 
                for (int l = 0; l < 2; l++) {
 
                    dp[i][j][k][l].first = -1;
                }
            }
        }
    }

	cout << solve(0, 1, 1, 0).second;

}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
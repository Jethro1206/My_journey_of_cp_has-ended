// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

const int N = 36 + 5;

int n;
long long a[N], x, ans = 0;
map<long long, int> M;

void backtrack(int i, int m, long long sum, vector<long long> &s) {
	if (i > m) {
		s.push_back(sum);
		return;
	}
	for (int j = 0; j <= 1; ++j) {
		backtrack(i + 1, m, sum + a[i] * j, s);
	}
}
void solve() {
	cin >> n >> x;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		a[i] -= x;
	}

	vector<long long> f, g;
	backtrack(1, n / 2, 0, f);
	backtrack(n / 2 + 1, n, 0, g);
	for (int i = 0; i < f.size(); ++i) {
		M[f[i]]++;
	}
	for (int i = 0; i < g.size(); ++i) {
		ans += M[0 - g[i]];
	}
	cout << ans - 1;


} 
int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}

// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5, M = 1e6;

int n, a[N], divisible[M], mod = 1e9 + 7, sub[M + 5], ans = 0;

int _pow(int x, int b) {
	if (b == 0) return 1;
	int tmp = _pow(x, b / 2) % mod;
	if (b & 1) {
		return 1LL * tmp * tmp * x % mod;
	}else return 1LL * tmp * tmp % mod;
}
void solve() {
	cin >> n;
	
	memset(divisible, 0, sizeof divisible);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		divisible[a[i]]++;
	}
	for (int i = 1; i <= M; ++i) {
		for (int j = i + i; j <= M; j += i) {
			divisible[i] += divisible[j];
		}
		sub[i] = (_pow(2, divisible[i]) - 1) % mod;
	}
	for (int i = M; i >= 1; --i) {
		for (int j = i + i; j <= M; j += i) {
			sub[i] = (sub[i] - sub[j] + mod) % mod;
		}
		ans = (ans + 1LL * i * sub[i] % mod) % mod;
		
	}
	cout << ans;

}
int main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
}


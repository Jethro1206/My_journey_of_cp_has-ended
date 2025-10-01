//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 600, qr = 316;
long long t, n, q, a[N], s[qr + 5][N], pre[qr + 5][N], buff = 500;

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int j = 1; j <= qr; ++j) {
		s[j][buff] = pre[j][buff] = 0;
		for (int i = 1; i <= n; ++i) {
			s[j][i + buff] = s[j][i - j + buff] + (i / j) * a[i];
			pre[j][i + buff] = pre[j][i - j + buff] + a[i];
		}
	}
	while (q--) {
		int st, d, k;
		cin >> st >> d >> k;
		if (d > qr) {
			int cnt = 1;
			long long sum = 0;
			for (int i = st; cnt <= k; i += d) {
				sum += a[i] * cnt;
				++cnt;

			}
			cout << sum << " ";
		}else {
			int r = st + d * (k - 1);
			cout << s[d][r + buff] - s[d][st - d + buff] - (st / d - 1) * (pre[d][r + buff] - pre[d][st - d + buff])<< " ";
		}
	}
	cout << '\n';
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	cin >> t;
	while (t--) solve();

}

/*

5 3
aiwanxiongxiong
1 2 3 4 5

1 2 3
2 3 2
1 1 5



O(n / d * q)



*/
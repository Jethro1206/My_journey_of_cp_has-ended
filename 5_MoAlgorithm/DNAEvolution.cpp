//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

string s, z;
int n, qr, v[50], f[505][11][11][4], q, k;

int query(int l, int r) {
	int v = 0;
	for (int i = l; i <= r; ++i) {
		if (s[i] == z[i % k]) v++;
	}
	return v;
}
void solve() {
	cin >> s; n = s.size();
	qr = sqrt(n);
	v['A' - 'A'] = 0;
	v['T' - 'A'] = 1;
	v['G' - 'A'] = 2;
	v['C' - 'A'] = 3;
	for (int i = 0; i < n; ++i) {
		for (int j = 1; j <= 10; ++j) {
			f[i / qr][j][i % j][v[s[i] - 'A']]++;
		}
	}
	cin >> q;
	for (int i = 1; i <= q; ++i) {
		int c; cin >> c;
		if (c == 2) {
			int x, y, ans = 0; string e;
			cin >> x >> y >> e; --x; --y;
			k = e.size(); z = "";
			for (int j = 0; j < k; ++j) {
				z = z + e[(k - (x % k) + j) % k];
			}
			if (x / qr == y / qr) {
				cout << query(x, y) << '\n';
			}else {
				ans = query(x, qr * ((x / qr) + 1) - 1) + query((y / qr) * qr, y);
				for (int j = (x / qr) + 1; j < (y / qr); ++j) {
					for (int c = 0; c < k; ++c) {
						ans += f[j][k][c][v[z[c] - 'A']];
					}
				}
				cout << ans << '\n';
			}
		}else {
			int x; char y; cin >> x >> y; --x;
			for (int j = 1; j <= 10; ++j) {
				f[x / qr][j][x % j][v[s[x] - 'A']]--;
				f[x / qr][j][x % j][v[y - 'A']]++;
			}
			s[x] = y;
		}

	}


}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
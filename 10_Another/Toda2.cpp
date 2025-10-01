//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e2 + 10;

int n, cnt = 0, ans[1000010][N], maxx = 0;
struct pt {
	int v, i;
	bool operator<(const pt &other) {
		return v > other.v;
	}
} r[N];

void solve() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> r[i].v;
		r[i].i = i;
	}
	sort(r + 1, r + n + 1);
	int l = 0;
	while (r[1].v != r[n].v) {
		if (n > 3 && r[1].v == r[2].v && r[2].v == r[3].v && r[3].v - 1 == r[4].v && r[4].v == r[n].v) {
			++cnt;
			for (int i = 1; i <= 3; ++i) {
				ans[cnt][r[i].i] = 1;
				r[i].v = max(r[i].v - 1, 0);
			}
			for (int i = 4; i <= n; ++i) {
				ans[cnt][r[i].i] = 0;
			}
			++l;
			break;
		}
		++cnt;
		for (int i = 1; i <= 2; ++i) {
			ans[cnt][r[i].i] = 1;
			r[i].v = max(r[i].v - 1, 0);
		}
		for (int i = 3; i <= n; ++i) {
			ans[cnt][r[i].i] = 0;
			
		}
		sort(r + 1, r + n + 1);
		++l;
	}
	cout << r[1].v << '\n';
	cout << cnt << '\n';
	for (int i = 1; i <= cnt; ++i) {
		for (int j = 1; j <= n; ++j) {
			cout << ans[i][j];
		}
		cout << '\n';
	}

}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();
//14457
//14445
//14434 -> 13444
//13433 -> 13334
//13323 -> 12333
//12322 -> 12223
//12212 -> 11222
// -> 1111
}
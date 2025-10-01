
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int n, m, k, b[N], c[N], maxx = LLONG_MAX, X, S, nerf, maxx2 = LLONG_MAX, maxx3 = LLONG_MAX;
struct pt {
	int s, f;
};
pt a[N];

void ReadInput() {
	cin >> n >> m >> k;
	cin >> X >> S;
	for (int i = 1; i <= m; ++i) {
		cin >> a[i].f;
	}
	for (int i = 1; i <= m; ++i) {
		cin >> a[i].s;
	}
	for (int i = 1; i <= k; ++i) {
		cin >> b[i];
	}
	for (int i = 1; i <= k; ++i) {
		cin >> c[i];
	}
}
void solve() {

	for (int i = 1; i <= m; ++i) {
		if(a[i].s <= S) {
			int mm = S - a[i].s, pos = upper_bound(c + 1, c + k + 1, mm) - c - 1;
			if(pos == 0) continue;
			if(a[i].f * (n - b[pos]) < maxx) {
				maxx = a[i].f * (n - b[pos]);
			}
		}
	}

	for (int i = 1; i <= k; ++i) {
		if(c[i] <= S) {
			maxx2 = min(maxx2, (n - b[i]) * X);
		}
	}
	for (int i = 1; i <= m; ++i) {
		if(a[i].s <= S) {
			maxx3 = min(maxx3, a[i].f * n);
		}
	}
	cout << min({maxx, maxx2, n * X, maxx3});
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
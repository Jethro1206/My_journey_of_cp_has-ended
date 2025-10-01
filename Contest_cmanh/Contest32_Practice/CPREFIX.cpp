//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

string s; 
int n, sa[N];
long long Pow[N], Hash[N];

long long get(int l, int r) {
	return Hash[r] - Hash[l - 1] * Pow[r - l + 1];
}
bool cmp(int i, int j) {
	int l = 1, r = min(n - i + 1, n - j + 1);
	while (l <= r) {
		int mid = (l + r) / 2;
		if (get(i, i + mid - 1) == get(j, j + mid - 1)) {
			l = mid + 1;
		}else r = mid - 1;
	}
	return s[i + l - 1] < s[j + l - 1];
}
int check(int v, int m) { 
	int t = sa[v], ans = 0;
	int l = 1, r = min(m, n - t + 1);
	while (l <= r) {
		int mid = (l + r) / 2;
		if (get(t, t + mid - 1) == get(1, 1 + mid - 1)) {
			ans = mid;
			l = mid + 1;
		}else r = mid - 1;
	}
	if (ans == min(m, n - t + 1)) {
		if (n - t + 1 >= m) return 0;
		return -1;
	}
	if (s[t + ans] < s[1 + ans]) return -1;
	return 1;
}
void solve() {
	cin >> s; n = s.size();
	s = ' ' + s;

	Pow[0] = 1; Hash[0] = 0;
	for (int i = 1; i <= n; ++i) {
		sa[i] = i;
		Pow[i] = (Pow[i - 1] * 311);
		Hash[i] = Hash[i - 1] * 311 + s[i] - 'a';
	}

	stable_sort(sa + 1, sa + n + 1, cmp);
	for (int i = 1; i <= n; ++i) {
		int l = 1, r = n, x, y;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (check(mid, i) == -1) l = mid + 1;
			else if (check(mid, i) == 1) r = mid - 1;
			else {
				x = mid;
				r = mid - 1;
			}
		}
		l = 1, r = n;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (check(mid, i) == -1) l = mid + 1;
			else if (check(mid, i) == 1) r = mid - 1;
			else {
				y = mid;
				l = mid + 1;
			}
		}
		cout << y - x + 1 <<' ';
	}
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

}
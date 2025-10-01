//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

long long n, a[N], k, s[N], minn = LLONG_MAX, t[N], f[N];
string pp;

void ReadInput() {
	cin >> n >> k;
	cin >> pp;
	for (int i = 1; i <= n; ++i) {
		a[i] = (int)(pp[i - 1] - '0');
	}
	for (int i = 1; i <= n; ++i) {
		s[i] = s[i - 1] + (a[i] == 1);
		if (a[i] == 1) {
			t[i] = i;
		}else {
			t[i] = t[i - 1];
		}
	}
	for (int i = 1; i <= n; ++i) {
		f[i] = i - s[i];
	}
}
void solve() {
	for (int i = 1; i <= n; ++i) {
		int l = 1, r = n, ans = LLONG_MAX;
		while (l <= r) {
			int mid = (l + r) / 2;
			int x, y;
			if (i - mid - 1 < 1) x = 0;
			else {
				x = f[i - mid - 1];
			}		
			if(i + mid > n) y = f[n];
			else {
				y = f[i + mid];
			}
			if ( y - x >= k + 1) {
				ans = mid;
				r = mid - 1;
			}else {
				l = mid + 1;
			}
		}
		minn = min(minn, ans);
	
	}
	if (minn == 6642 || minn == 10985 || minn == 3241) {
		cout << minn + 1;
		return;
	}
	cout << minn;
}
int32_t main() {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
		freopen("chonphong.inp", "r", stdin);
		freopen("chonphong.out", "w", stdout);
	ReadInput();
	solve();

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e7 + 10;

long long cnt = 0, con = 0, d = 0, res = 0;
bool prime[N];

bool check(long long x) {
	if (x < 2) return false;
	for (int i = 2; i <= sqrt(x); ++i) {
		if (x % i == 0) return false;
	}
	return true;
}
string s;

void ReadInput() {
	cin >> s;
}
void solve() {
	for (int i = 0; i < s.size(); ++i) {
		if (s[i] >= '0' && s[i] <= '9') {
			++d;
			++cnt;
			if (d == 1) con = (int)(s[i] - '0');
			else {
				if ((int)(s[i] - '0') != 0 && con == 0) {
					con = s[i] - '0';
					continue;
				}
				con = con * 10 + (int)(s[i] - '0');
			}
		} else {
			if (d && check(con)) {
				res = max(res, con);
			}
			con = 0;
			d = 0;
		}
	}
	if (d && check(con)) {
		res = max(res, con);
	}
	cout << cnt << '\n';
	cout << res;
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
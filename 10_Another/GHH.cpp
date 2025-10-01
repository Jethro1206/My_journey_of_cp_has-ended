//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long s[N], n, a[N];

void sang() {
	for (int i = 1; i <= 1e6; ++i) {
		for (int j = i; j <= 1e6; j += i) {
			s[j] += i;
		}
	}
}

void solve() {	
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	sang();
	for (int i = 1; i <= n; ++i) {
		if (s[a[i]] >= 2 * a[i]) cout << 1 << '\n';
		else cout << 0 << '\n';
	}
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
    freopen("GHH.inp", "r", stdin);
    freopen("GHH.out", "w", stdout);
	solve();

}
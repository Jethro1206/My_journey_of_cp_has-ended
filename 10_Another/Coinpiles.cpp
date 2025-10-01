//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int t, a, b;

void solve() {
	cin >> a >> b;

	if (a < b) swap(a, b);
	if (a & 1) {
		int x = a / 2;
		if ((b - (x + 2)) % 3 == 0 && b >= (x + 2)) cout << "YES \n";
		else cout << "NO \n";

	}else {
		if ((b - a / 2) % 3 == 0 && b >= (a / 2)) cout << "YES \n";
		else cout << "NO \n";
	}
}
int32_t main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	cin >> t;
	while (t--) solve();

}
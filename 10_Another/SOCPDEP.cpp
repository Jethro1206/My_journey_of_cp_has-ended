//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e7 + 10;

bool prime[N];
long long x, y, s[N], d = 0;

void sang() {
	memset(prime, 1, sizeof prime);
	prime[0] = prime[1] = 1;

	for (long long i = 2; i <= sqrt(N); ++i) {
		if(!prime[i]) continue;
		for (long long j = i * i; j <= N; j += i) prime[j] = false;
	}
}
bool is_palin(int x) {
	vector<int> s, t;
	while(x != 0) {
		s.push_back(x % 10);
		x /= 10;
	}
	t = s;
	reverse(t.begin(), t.end());

	return s == t;
}
void ReadInput() {
}
void solve() {
	sang();
	for (long long i = 1; i <= N; ++i) {
		if(prime[i] && is_palin(i)) s[++d] = i * i * 1LL;
	}
	cin >> x >> y;
	long long l = upper_bound(s + 1, s + d + 1, x - 1) - s - 1, r = upper_bound(s + 1, s + d + 1, y) - s - 1;
	cout << r - l;

}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
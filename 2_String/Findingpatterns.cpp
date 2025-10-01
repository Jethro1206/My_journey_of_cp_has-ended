#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
const int base = 311;

string s;
int n;
long long Hash[N], POW[N];
int sa[N];

struct hash {

	int m;
	void init(int _m) {
		m = _m;
	}

	long long gethash(int l, int r) {
		return Hash[r] - Hash[l - 1] * POW[r - l + 1];
	}

	void buildhash() {
		POW[0] = 1;
		for (int i = 1; i <= m; ++i) {
			Hash[i] = Hash[i - 1] * base + (s[i] - 'a' + 1);
			POW[i] = POW[i - 1] * base;
		}
	}
} h;

bool sufcmp(int x, int y) {

	int l = 1, r = min(n - x + 1, n - y + 1);

	while (l <= r) {
		int mid = (l + r) / 2;
		if (h.gethash(x, x + mid - 1) == h.gethash(y, y + mid - 1)) 
			l = mid + 1;
		else r = mid - 1;
	}

	return s[x + l - 1] < s[y + l - 1];
}

string x;

int check(int m) {
	int sz = min(n - sa[m] + 1, (int)x.size() - 1);
	for (int i = 1; i <= sz; ++i) {
		if (x[i] > s[sa[m] + i - 1]) return 1;
		if (x[i] < s[sa[m] + i - 1]) return -1;
	}

	if (n - sa[m] + 1 >= x.size() - 1) return 0;
	return 1;
}


void solve() {
    cin >> s;
    n = s.size(); s = ' ' + s;
	h.init(n);
	h.buildhash();

	for (int i = 1; i <= n; ++i)
		sa[i] = i;

	sort(sa + 1, sa + n + 1, sufcmp);


	int q; cin >> q;
	for (int i = 1; i <= q; ++i) {
		cin >> x; x = ' ' + x;

		int l = 1, r = n; bool ok = 0;
		while (l <= r) {
			int mid = (l + r) / 2;

			int v = check(mid);
			if (v == 1) 
				l = mid + 1;
			else if(v == -1)
				r = mid - 1;
			else {
				cout << "YES\n";
				ok = 1;
				break;
			}
		}

		if (!ok) 
			cout << "NO \n";
	}
}

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
	solve();
}

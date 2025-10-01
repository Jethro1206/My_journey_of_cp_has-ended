// Source: https://u...content-available-to-author-only...o.guide/general/io

#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

int n, m, a[N], k, Log[N * 10], qr;
vector<int> M;
long long ans = 0, res[N];

struct pt {
	int l, r, i;
	bool operator<(const pt &other) {
		if (l / qr != other.l / qr) {
			return l < other.l;
		}
		return r < other.r;
	}
} qe[N];
void add(int x) {
	ans += M[a[x] ^ k];
	M[a[x]]++;
}
void remove(int x) {
	M[a[x]]--;
	ans -= M[a[x] ^ k];
}
int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
	//f[i] - f[i] ^ k
	cin >> n >> m >> k;
    qr = sqrt(n);
    a[0] = 0; 
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
        a[i] ^= a[i - 1];
	}
    for (int i = 2; i <= 1e6; ++i) {
        Log[i] = Log[i / 2] + 1;
    }
    M.resize((1 << Log[1000000] + 1), 0);
	for (int i = 1; i <= m; ++i) {
		cin >> qe[i].l >> qe[i].r;
        --qe[i].l;
		qe[i].i = i;
	}
	sort(qe + 1, qe + m + 1);
	int l = 1, r = 0;
	for (int i = 1; i <= m; ++i) {
		while (l < qe[i].l) remove(l++);
		while (l > qe[i].l) add(--l);
		while (r > qe[i].r) remove(r--);
		while (r < qe[i].r) add(++r);
		res[qe[i].i] = ans;
	}
	for (int i = 1; i <= m; ++i) cout << res[i] << '\n';

}
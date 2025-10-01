//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, a[N], b[N], f[N], pos[N], tree[N * 4];

void update(int p, int val, int id = 1, int l = 1, int r = n) {
	if (p > r || p < l) return;
	if (l == r) {tree[id] = val; return;}

	int mid = (l + r) / 2;
	update(p, val, id * 2, l, mid);
	update(p, val, id * 2 + 1, mid + 1, r);

	tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}
int get(int u, int v, int id = 1, int l = 1, int r = n) {
	if (u > r || v < l) return 0;
	if (l >= u && r <= v) return tree[id];

	int mid = (l + r) / 2;

	return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}

void solve() {
	cin >> n;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> b[i];
		pos[b[i]] = i;
	}
	for (int i = 1; i <= n; ++i) {
		vector<int> s; int cnt = 0, x = (a[i] - 4 < 1) ? 1 : a[i] - 4, y = (a[i] + 4 > n) ? n : a[i] + 4;
		for (int t = x; t <= y; ++t) {
			int j = get(1, pos[t] - 1);
			s.push_back(j + 1);
		}
		for (int t = x; t <= y; ++t) {
			int j = get(1, pos[t] - 1);
			update(pos[t], s[cnt]);
			++cnt;
		}
	}
	cout << tree[1]; // n * 8 * log2(n);
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	solve();

/*
a[i] + 4 <= n

6
1 2 3 4 5 6
5 6 2 3 1 4
1 dong tac cap nhat nhanh cho [a[i] - 4, a[i] + 4] luong max tu j - 1; nhat thiet phai cap nhat k \
chi phi cap nhat = 8

do phuc tap
8 * n * log(n);
1 -> 1
1 -> 3
1 -> 4
1 -> 5
1 -> 6


with a[i], find the |a[i] - b[i]| <= 4 phia truoc


dp[i] = prev + 1 <=> b[j] <= 4 + a[i] && b[j] >= a[i] - 4;

b[i] <= 4 + a[i];
b[i] >= a[i] - 4;

//1 5 
//-2 6
//-1 7
8 4

dp lon nhat

dp[i] so luong lcs ghep dc tu 1 -> i

*/
}


//WAAA-032
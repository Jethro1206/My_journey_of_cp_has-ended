//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

int n, m, qr, ans = 0, q;
int a[N], res[N];
unordered_map<int, int> M;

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
    if (x <= 0) return;
    M[a[x]]++;
    if (M[a[x]] == a[x]) ++ans;
    if (M[a[x]] == a[x] + 1) --ans;
}
void remove(int x) {
    if (x <= 0) return;
    M[a[x]]--;
    if (M[a[x]] == a[x]) ++ans;
    if(M[a[x]] + 1 == a[x]) --ans;
}
void solve() {
    cin >> n >> q; qr = sqrt(n);
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= q; ++i) {
        cin >> qe[i].l >> qe[i].r;
        qe[i].i = i;
    }
    sort(qe + 1, qe + q + 1);

    int l = 0, r = 0;
    for (int i = 1; i <= q; ++i) {
        while (l < qe[i].l) remove(l++);
        while (l > qe[i].l) add(--l);
        while (r < qe[i].r) add(++r);
        while (r > qe[i].r) remove(r--);
        res[qe[i].i] = ans;
    }
    for (int i = 1; i <= q; ++i) cout << res[i] << '\n';

    

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
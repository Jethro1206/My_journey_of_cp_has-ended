//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, a[N], d[N], q, bl, ans[N * 10], cnt = 0;
struct pt{
    int l, r, i;
    bool operator<(const pt &other) {
        if (l / bl != other.l / bl) return l < other.l;
        return r < other.r;
    }
} query[N * 10];

void add(int i) {
    d[a[i]]++;
    if (d[a[i]] % 2 == 0) cnt++;
}
void remove(int i) {
    d[a[i]]--;
    if (d[a[i]] & 1) cnt--;

}
void ReadInput() {
    
    cin >> n;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; ++i) {
        cin >> query[i].l >> query[i].r;
        query[i].i = i;
    }
}
void solve() {

    bl = sqrt(n);
    sort(query + 1, query + q + 1);
    int r = 0, l = 1;
    for (int i = 1; i <= q; ++i) {
        while (r < query[i].r) add(++r);
        while (r > query[i].r) remove(r--);
        while (l < query[i].l) remove(l++);
        while (l > query[i].l) add(--l);    
        ans[query[i].i] = cnt;
    }
    for (int i = 1; i <= q; ++i) cout << ans[i] << '\n';


}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
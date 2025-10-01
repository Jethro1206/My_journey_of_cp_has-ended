//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, tree[N], b[N];
struct pt{
    int a, b, h;
};
pt a[N];
bool cmp(pt U, pt V){
    return (U.b < V.b || (U.b == V.b && U.a < V.a));
}
void update(int id, int l, int r, int p, long long val) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] = val;
        return;
    }

    int mid = (l + r) / 2;

    update(id * 2, l, mid, p, val);
    update(id * 2 + 1, mid + 1, r,  p, val);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

long long get(int id, int l, int r, int u, int v) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) {
        return tree[id];
    }

    int mid = (l + r) / 2;

    return max(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));


}
void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].a >> a[i].b >> a[i].h;
    }
}
void solve() {
    sort(a + 1, a + n + 1, cmp);

    for(int i = 1; i <= n; ++i) {
        b[i] = a[i].b;
    }

    for(int i = 1; i <= n; ++i) {
        int t = upper_bound(b + 1, b + i, a[i].a) - b;  
        update(1, 1, n, i, get(1, 1, n, t, i) * (t < i) + a[i].h);
    }
    cout << tree[1];
}   
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
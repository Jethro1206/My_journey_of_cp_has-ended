//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

long long child[N][2], n, m, a[N], d[N], cnt = 0;
int IsEnd[N];

void ADD(int x) {
    int u = 0;

    for(int i = 1; i <= x; ++i) {
        if(!child[u][a[i]]) {
            child[u][a[i]] = ++cnt;
        }
        u = child[u][a[i]];
        d[u]++;
    }
    IsEnd[u]++;
}
int query(int x) {
    long long u = 0, res = 0;

    for(int i = 1; i <= x; ++i) {
        if(!child[u][a[i]]) {
            return res;
        }
        u = child[u][a[i]];

        res += IsEnd[u];
    }

    return res + d[u] - IsEnd[u];
}
void add() {
    cin >> n >> m;
    for(int i = 1, x; i <= n; ++i) {
        cin >> x;
        for(int j = 1; j <= x; ++j) {
            cin >> a[j];
        }
        ADD(x);
    }
}
void solve() {
    for(int i = 1, x; i <= m; ++i) {
        cin >> x;
        for(int j = 1; j <= x; ++j) {
            cin >> a[j];
        }
        cout << query(x) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();



}
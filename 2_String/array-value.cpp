//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

int t, n, nodes = 1;
long long k;
int a[N], mx[N * 30], child[N * 30][2];


void add(int s, int pos) {
    int u = 1;

    for (int i = 30; i >= 0; --i) {
        int bit = (s >> i) & 1;
        if (!child[u][bit]) {
            child[u][bit] = ++nodes;
        }

        u = child[u][bit];

        mx[u] = max(mx[u], pos);

    }
}
int query(int x, int s) {
    int u = 1, ans = 0;

    for (int i = 30; i >= 0; --i) {
        int f = (s >> i & 1), g = (x >> i & 1);
        if (g && f) {
            ans = max(ans, mx[child[u][1]]);
            u = child[u][0];
        }

        if (f == 1 && g == 0) u = child[u][1];

        if (f == 0 && g == 1) {
            ans = max(ans, mx[child[u][0]]);
            u = child[u][1];
        }

        if (f == 0 && g == 0) {
            u = child[u][0];
        }
    }

    ans = max(ans, mx[u]);
    return ans;
}
bool check(long long mid) {
    long long cnt = 0;
    int j = 0;

    for (int i = 1; i <= n; ++i) {
        j = max(j, query(mid, a[i]));
        cnt += j;
        add(a[i], i);
    }
    return cnt >= k;
}
void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    long long l = 0, r = (1 << 30) - 1, ans = 0;
    
    while (l <= r) {
        long long mid = (l + r) / 2;
        if (check(mid)) {
            ans = mid;
            r = mid - 1;
        }else l = mid + 1;

        for (int i = 1; i <= nodes; ++i) {
            child[i][0] = child[i][1] = 0;
            mx[i] = 0;
        }

        nodes = 1;
    }

    cout << ans << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


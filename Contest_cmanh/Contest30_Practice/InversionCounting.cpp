//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 25e4 + 5;

int n, a[N], m, bit[N], oo = 1e6;
long long ans = 0;
vector<pair<int, int>> s[N];

// void 
int get(int x) {
    int s = 0;
    while (x <= 70000) {
        s += bit[x];
        x += x & (-x);
    }
    return s;
}
void update(int x) {
    while (x) {
        bit[x]++;
        x -= x & (-x);
    }
}
void solve() {
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < n; ++i) {
        ans += get(a[i] + 1);
        update(a[i]);
    }
    int block = sqrt(n);
    for (int i = 0; i < n; ++i) {
        s[i / block].push_back({a[i], i});
    }
    for (int i = 0; i <= (n - 1) / block; ++i) {
        sort(s[i].begin(), s[i].end());
    }
    cin >> m;

    while (m--) {
        int x, y; cin >> x >> y;
        --x;
        int nx = x / block;
        for (int v = nx + 1; v <= (n - 1) / block; ++v) {
            int lo = upper_bound(s[v].begin(), s[v].end(), make_pair(a[x], 0)) - s[v].begin();
            int up = upper_bound(s[v].begin(), s[v].end(), make_pair(y, 0)) - s[v].begin();
            ans += up - lo;
        }
        for (int v = nx - 1; v >= 0; --v) {
            int lo = s[x].size() - (upper_bound(s[v].begin(), s[v].end(), make_pair(a[x], oo)) - s[v].begin());
            int up = s[x].size() - (upper_bound(s[v].begin(), s[v].end(), make_pair(y, oo)) - s[v].begin());
            ans += up - lo;
        }
        for (int v = 0; v < s[nx].size(); ++v) {
            if (s[nx][v].second == x) {
                s[nx][v] = {y, x};
            }else if(s[nx][v].second > x) {
                if (y > s[nx][v].first) ans++;
                if (a[x] > s[nx][v].first) ans--;
            }else {
                if (y < s[nx][v].first) ans++;
                if (a[x] < s[nx][v].first) ans--;
            }
        }
        sort(s[nx].begin(), s[nx].end());
        cout << ans << '\n';
        a[x] = y;
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
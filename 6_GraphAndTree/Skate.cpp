//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int H, W, n;
pair<int, int> s, g;
map<int, vector<int>> b, c;

void ReadInput() {
    cin >> H >> W >> n;
    cin >> s.first >> s.second;
    cin >> g.first >> g.second;
    vector<pair<int, int>> a(n + 1);
    for (int i = 1, x, y; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.end());
    for (int i = 1; i <= n; ++i) {
        auto [x, y] = a[i];
        b[x].push_back(y);
        c[y].push_back(x);
    }
}
void solve() {
    queue<pair<int, int>> q;
    map<pair<int, int>, int> dist;
    q.push(s);
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        auto t = upper_bound(b[x].begin(), b[x].end(), y), p = upper_bound(c[y].begin(), c[y].end(), x), k = lower_bound(b[x].begin(), b[x].end(), y), o = lower_bound(c[y].begin(), c[y].end(), x);
        if (t != b[x].end() && !dist.count({x, *t - 1}) && (*t - 1) != y) {
            dist[{x, *t - 1}] = dist[{x, y}] + 1;
            q.push({x, *t - 1});
        }
        if (k != b[x].begin() && !dist.count({x, *prev(k) + 1}) && (*prev(k) + 1) != y) {
            dist[{x, *prev(k) + 1}] = dist[{x, y}] + 1;
            q.push({x, *prev(k) + 1});
        }
        if (p != c[y].end() && !dist.count({*p - 1, y}) && (*p - 1) != x) {
            dist[{*p - 1, y}] = dist[{x, y}] + 1;
            q.push({*p - 1, y});
        }
        if (o != c[y].begin() && !dist.count({*prev(o) + 1, y}) && (*prev(o) + 1) != x) {
            dist[{*prev(o) + 1, y}] = dist[{x, y}] + 1;
            q.push({*prev(o) + 1, y});
        }
    }
    if(!dist.count(g)) {cout << -1; return;}
    cout << dist[g];

}   
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
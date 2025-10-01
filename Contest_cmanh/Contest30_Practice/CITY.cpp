//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e5 + 5;

int x, y, z, n;
long long s = 0, sum = 0, mx = 0, pre[N], suf[N];
struct pt {
    int b, c;
    bool operator<(const pt &other) {
        return (b - c) > (other.b - other.c);
    }
} c[N];

void solve() {
    cin >> x >> y >> z;
    n = x + y + z;
    for (int i = 1, a; i <= n; ++i) {
        cin >> a >> c[i].b >> c[i].c;
        c[i].b -= a; c[i].c -= a;
        s += a;
    }
    sort (c + 1, c + n + 1);
    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 1; i <= n; ++i) {
        q.push(c[i].b);
        sum += c[i].b;
        if (i > y) {
            sum -= q.top();
            q.pop();
        }
        pre[i] = sum;
    }
    suf[n + 1] = pre[0] = 0;
    while (!q.empty()) q.pop();
    sum = 0;
    for (int i = n; i >= 1; --i) {
        q.push(c[i].c);
        sum += c[i].c;
        if (i < n - z + 1) {
            sum -= q.top();
            q.pop();
        }
        suf[i] = sum;
    }
    for (int i = 1; i <= n; ++i) {
        if (i >= y && i <= n - z + 1) mx = max({mx, pre[i] + suf[i + 1]});
    }
    cout << mx + s;

}
int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
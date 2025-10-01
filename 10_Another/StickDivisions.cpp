//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int x, n, d[N];

long long res = 0;

void solve() {
    priority_queue<int, vector<int>, greater<int>> q;

    cin >> x >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> d[i];
        q.push(d[i]);
    }

    while (q.size() > 1) {
        int x = q.top(), y;
        q.pop();
        y = q.top();
        q.pop();

        q.push(x + y);
        res += x + y;

    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int m, n, p[N];
long long ans = 0;
pair<int, int> l[N];
priority_queue<int, vector<int>, greater<int>> q;

void ReadInput() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
        ans += p[i];
    }
    for (int i = 1; i <= m; ++i) {
        cin >> l[i].first;
    }
    for (int i = 1; i <= m; ++i) {
        cin >> l[i].second;
    }
}
void solve() {
    sort(p + 1, p + n + 1);
    sort(l + 1, l + m + 1);
    int i = n, j = m;
    while (i && j) {
        if (p[i] >= l[j].first) {
            q.push(l[j].second);
            i--;
            j--;
        }else {
            if (!q.empty() && q.top() < l[j].second) {
                q.pop();
                q.push(l[j].second);
            }
            j--;
        }
    }
    while (!q.empty()) {
        ans -= q.top();
        q.pop();
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
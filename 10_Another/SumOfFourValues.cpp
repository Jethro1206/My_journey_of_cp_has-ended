//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;


const int N = 1e3 + 10;
#define int long long

int n, x, a[N];
map<int, pair<int, int>> M;

void ReadInput() {
    cin >> n >> x;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    for (int i = 1; i <= n; ++i) {
        for (int j = i; j <= n; ++j) {
            if (i == j) continue;
            if (M.count(x - a[i] - a[j])) {
                pair<int, int> p = M[x - a[i] - a[j]];
                cout << i <<" " << j <<" " << p.first <<" " << p.second;
                return;
            }
        }
        for (int j = 1; j <= i; ++j) {
            if (i == j) continue;
            M[a[i] + a[j]] = {i, j};
        }
    }
    cout << "IMPOSSIBLE";
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, a[N], d[N], x;

void ReadInput() {
    cin >> n >> x;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        d[a[i]]++;
    }
}
void solve() {
    for (int i = 1; i < x; ++i) {
        if (!d[i]) continue;
        if (d[i] % (i + 1) != 0) {
            cout << "NO";
            return;
        }
        int cnt = d[i] / (i + 1);
        d[i + 1] += cnt;
    }
    cout << "YES" << '\n';

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
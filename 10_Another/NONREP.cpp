//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int res = 0, sz, n, K[10], t;
vector<int> b;

void QL(int i, int s) {
    if (i > sz) {
        b.push_back(s);
        return;
    }
    for (int j = 1; j <= 9; ++j) {
        if (!K[j]) {
            K[j] = 1;
            QL(i + 1, s * 10 + j);
            K[j] = 0;
        }
    }
}
void sx() {
    for (int i = 1; i <= 9; ++i) {
        sz = i;
        QL(1, 0);
    }
    sort (b.begin(), b.end());
}
void ReadInput() {
    cin >> n;
}
void solve() {
    cout << *upper_bound(b.begin(), b.end(), n) << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    sx();
    cin >> t;
    while (t--) {
    ReadInput();
    solve();
    }

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define int long long

int n, p[N], s[N], minn = LLONG_MAX;

void check() {
    int fg = 0, sg = 0;

    for (int i = 1; i <= n; ++i) {
        if(s[i] == 0) fg += p[i];
        else sg += p[i];
    }

    minn = min(minn, abs(fg - sg));
}
void QL(int i) {

    for (int j = 0; j <= 1; ++j) {
        s[i] = j;
        if (i == n) check();
        else QL(i + 1);
    }
}
void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
    }
}
void solve() {
    QL(1);
    cout << minn;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
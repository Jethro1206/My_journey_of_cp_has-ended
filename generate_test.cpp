//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 100;

int n, a[N], ss[N];
int res = 0;

int lcm(int a, int b) {
    return (a * b) / (__gcd(a, b));
}

void backtrack(int i) {

    if (i > n) {

        int s = 1;
        for (int j = 1; j <= n; ++j) {
            if (ss[j] == 0) continue;
            cout << a[j] <<' ';
            s = lcm(s, a[j]);
        }

        cout << s <<' ' << '\n';
        res += s;
        return;
    }

    for (int j = 0; j < 2; ++j) {
        ss[i] = j;
        backtrack(i + 1);
    }
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    backtrack(1);

    cout << res - 1 - 6;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
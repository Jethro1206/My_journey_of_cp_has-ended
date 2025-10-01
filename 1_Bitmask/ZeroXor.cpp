//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 4e5 + 10;

int n, a[N], x;

void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        x = (x ^ a[i]);
    }
}
void solve() {
    if (n & 1) {cout << "Win"; return;}
    for (int i = 1; i <= n; ++i) {
        if (a[i] == x) {cout << "Win"; return;}
    }
    cout << "Lose";
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
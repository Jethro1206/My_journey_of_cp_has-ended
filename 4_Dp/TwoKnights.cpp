//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long k;

void add() {
    cin >> k;
}
void solve() {
    for(long long n = 1; n <= k; ++n) {
        cout << n * n * (n * n - 1) / 2 - 4 * (n - 1) * (n - 2) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
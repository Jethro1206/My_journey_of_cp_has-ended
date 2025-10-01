//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, cnt = 0;

void ReadInput() {
    cin >> n;
}
void solve() {
    int i = 2;
    set<int> s;

    while (i <= sqrt(n)) {
        while (n % i == 0) {
            s.insert(i);
            n /= i;
        }
        ++i;
    }
    if (n > 1) s.insert(n);

    cout << s.size();
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
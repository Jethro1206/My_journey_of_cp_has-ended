//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int t, n, k;
string s;

void add() {
    cin >> n >> k;
    cin >> s;
    s = " " + s;
}
void solve() {
    int i = 1, d = 0;
    while(i <= n) {
        if(s[i] == 'B') {
            i+=(k - 1);
            d++;
        }
        i++;

    }
    cout << d << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
        add();
        solve();
    }

}
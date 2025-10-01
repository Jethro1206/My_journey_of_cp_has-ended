//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int t, n;
string s;

void add() {
    cin >> s;
    n = s.size();
    s = " " + s;
}
void solve() {
    long long res = 0;

    for(int i = 2; i <= n; ++i) {
        if(s[i] == 'B' && s[i - 1] == 'A') {
            ++res;
            s[i - 1] = 'B';
            s[i] = 'C';
        }
        if(s[i] == 'A' && s[i - 1] == 'B') {
            ++res;
            s[i - 1] = 'C';
            s[i] = 'B';
        }
    }
    for(int i = n - 1; i >= 1; --i) {
        if(s[i] == 'B' && s[i + 1] == 'A') {
            ++res;
            s[i + 1] = 'B';
            s[i] = 'C';
        }
        if(s[i] == 'A' && s[i + 1] == 'B') {
            ++res;
            s[i + 1] = 'C';
            s[i] = 'B';
        } 
    }
    cout << res << '\n';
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
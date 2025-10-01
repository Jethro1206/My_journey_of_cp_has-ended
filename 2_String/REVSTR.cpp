//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, q, cnt[N];
string s;

void add() {
    cin >> s >> q;
    n = s.size();
    s = " " + s;
}
void solve() {
    
    for(int i = 1, x; i <= q; ++i) {
        cin >> x;
        if(x > n - x + 1) {
            x = n - x + 1;
        }
        cnt[x]++;
    }
    for(int i = 1; i <= n / 2; ++i) {
        cnt[i]+= cnt[i-1];
        cnt[i] %= 2;
    }

    for(int i = 1; i <= n / 2; ++i) {
        if(cnt[i]) {
            swap(s[i], s[n - i + 1]);
        }
    }
    for(int i = 1; i <= n; ++i) {
        cout << s[i];
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
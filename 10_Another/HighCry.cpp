//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, a[N], pre[N], l[N], r[N], suf[N];
map<long long, int> last;
long long res = 0;

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        r[i] = n + 1;   
    }
}
void solve() {
    
    for(int i = 1; i <= n; ++i) {
        l[i] = last[a[i]];
        last[a[i]] = i;

    }
    for(int i = 1; i <= n; ++i) {
        for(int j = 0; j < 31; ++j) {
            if((a[i] >> j) & 1) pre[j] = i;
            else {
                l[i] = max(l[i], pre[j]);
            }
        }
    }

    for(int i = 0; i < 31; ++i) {
        suf[i] = n + 1;
    }

    for(int i = n; i >= 1; --i) {
        for(int j = 0; j < 31; ++j) {
            if((a[i] >> j) & 1) suf[j] = i;
            else {
                r[i] = min(r[i], suf[j]);
            }
        }
    }
    res = 1LL * (n * (n + 1)) / 2;
    for(int i = 1; i <= n; ++i) {
        res -= 1LL * (i - l[i]) * (r[i] - i);
    }

    cout << res << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
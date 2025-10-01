//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int n, a[N], cnt[N], _need = 0, maxx = 0, d = 0;
bool mark[N];
string s;

void solve() {
    cin >> n >> s;
    for (int i = 0, x; i < n; ++i) {
        a[i + 1] = (int)(s[i] - '0');
        d += (a[i + 1] == 0);
    }
    cnt[1] = (a[1] == 1);
    for (int i = 2; i <= n; ++i) {
        if (a[i] == 0 && a[i - 1] == 1 || a[i] == 1 && a[i - 1] == 0 && !mark[i - 1]) {
            d--;
            mark[i] = 1;
        }
        if (a[i] == a[i - 1] && a[i] == 1) {
            cnt[i] += cnt[i - 1] + 1;
            maxx = cnt[i];
        }else {
            cnt[i] += (a[i] == 1);
            _need += maxx / 2;
            maxx = 0;
        }
    }
    _need += maxx / 2;
    if (d < _need) {
        cout << -1;
        return;
    }
    cout << _need;
}
int main() {
    //1
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("DOIHINH.inp", "r", stdin);
    // freopen("DOIHINH.out", "w", stdout);
    solve();

}
//111111111
//swap de k co 2 so 1 lien tiep

//10101 -> 2

//10101
//5 - 5 % 2
//1 - 1/ 2
//1111  




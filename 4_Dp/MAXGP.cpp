//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, q, a[N];
long long res[N], mod = 1e9 + 7;
map<long long, long long> cnt[N];

void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        cnt[1][a[i]]++;
        cnt[1][a[i]] %= mod;
        if(a[i] % q == 0) {
            for(int j = 2; j < 5; ++j) {
                cnt[j][a[i]] += cnt[j - 1][a[i] / q];
                cout << "cnt" <<"[" <<j << "]"<< " " << cnt[j][a[i]] << '\n';
                // 1 2 4 6
                //   2
                //   res[2] = 1;
                cnt[j][a[i]] %= mod;
                res[j] += cnt[j - 1][a[i] / q];
                res[j] %= mod;

            }
        }
    }

    for(int i = 1; i < n; ++i) {
        cout << res[i + 1] << " ";
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("MAXGP.inp","r",stdin);
    // freopen("MAXGP.out","w",stdout);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e3 + 10, NN = 1e6 + 10;
long long n, k, a[NN], minn[NN], sum[NN], FF[NN], check = 0, t;
vector<vector<long long>> f(N, vector<long long>(N, 0));
vector<vector<long long>> g(N, vector<long long>(N, 0));
void add() {
    cin >> n >> k;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum[i] = sum[i-1] + a[i];
        if(a[i] < 0) {
            t = i;
            check++;
        }
    }
}
void solve() {
    if(check == 1) {
        long long summ = (long long)max({sum[t-1] + sum[t + 1] + a[t], sum[t-1], sum[t + 1]});
        if(summ < 0) summ = 0;
        cout << summ;
        return;
        
    } 
    if(k == 1) { 
        minn[0] = LLONG_MAX;
        long long maxx = 0;

        for(int i = 1; i <= n; ++i) {
            minn[i] = min(minn[i-1], sum[i]);
        }

        for(int i = 1; i <= n; ++i) {
            maxx = max(maxx, sum[i] - minn[i]);
        }
        cout << maxx;
        return;

    }
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= k; ++j) {
            g[i][j] = max(f[i-1][j-1], g[i-1][j]) + a[i];
            f[i][j] = max(f[i-1][j], g[i][j]);
        }
    }
    cout << f[n][k];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("PHATQUA.inp", "r", stdin);
    freopen("PHATQUA.out", "w", stdout);
    add();
    solve();

}
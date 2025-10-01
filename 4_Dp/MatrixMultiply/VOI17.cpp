//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int t, n, k;
long long x;
vector<vector<int>> a({{1, 1}, {1, 0}});

vector<vector<int>> matrixMultiply(vector<vector<int>> A, vector<vector<int>> B, int MOD = k) {
    
    vector<vector<int>> result(2, vector<int>(2, 0));
    
    for (long long i = 0; i < 2; i++) {
        for (long long j = 0; j < 2; j++) {
            for (long long k = 0; k < 2; k++) {
                result[i][j] =  (1LL * result[i][j] +  (1LL * A[i][k] * B[k][j]) % MOD) % MOD;
            }
        }
    }
    
    return result;
}
vector<vector<int>> matrixPower(vector<vector<int>> A, long long n) {
    if (n == 1) {
        return A;
    }
    vector<vector<int>> temp = matrixPower(A, n / 2);
    if (n % 2 == 0) {
        return matrixMultiply(temp, temp);
    } else {
        return matrixMultiply(matrixMultiply(temp, temp), A);
    }
}
void solve() {
    cin >> n >> x >> k;
    vector<int> t(n + 1, 0), f(n + 1);
    vector<vector<int>> tmp;

    tmp = matrixPower(a, x - 1);
    t[1] = (tmp[0][0]);
    tmp = matrixPower(a, x);
    t[2] = (tmp[0][0]);
    for (int i = 3; i < n; ++i) {
        t[i] = (t[i - 1] + t[i - 2]) % k;
    }
    vector<int> s(n + 1, 0), mark(k + 1, 0);
    for (int i = 1; i <= n; ++i) {
        s[i] = (s[i - 1] + t[i]) % k;

        if (mark[s[i]] || s[i] == 0) {
            cout << i - mark[s[i]] <<' ';
            for (int j = mark[s[i]] + 1; j <= i; ++j) {
                cout << 1LL * j + x - 1 <<' ';
            }
            cout << '\n';
            return;
        }

        mark[s[i]] = i;
    }


}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


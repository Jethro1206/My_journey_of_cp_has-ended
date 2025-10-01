//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int MOD = 1e9 + 7, n, t;

vector<vector<int>> multiply(vector<vector<int>> A, vector<vector<int>> B) {
    vector<vector<int>> result(3, vector<int>(3, 0));

    for(int i = 0; i < 3; ++i) {
        for(int j = 0; j < 3; ++j) {
            for(int k = 0; k < 3; ++k) {
                result[i][j] = (result[i][j] % MOD + A[i][k] * B[k][j] % MOD) % MOD;
            }
        }
    }
    return result;
}
vector<vector<int>> multiply2(vector<vector<int>> A, vector<vector<int>> B) {
    vector<vector<int>> result(3, vector<int>(3, 0));

    for(int i = 0; i < 3; ++i) {
        for(int j = 0; j < 1; ++j) {
            for(int k = 0; k < 3; ++k) {
                result[i][j] = (result[i][j] % MOD + A[i][k] * B[k][j] % MOD) % MOD;
            }
        }
    }
    return result;
}
vector<vector<int>> POW(vector<vector<int>> A,int n) {
    if(n == 1) return A;
    vector<vector<int>> tmp = POW(A, n / 2);

    if(n & 1) {
        return multiply(multiply(tmp, tmp), A);
    }else {
        return multiply(tmp, tmp);
    }
}
void ReadInput() {
    cin >> t;
}
void solve() {

    vector<vector<int>> a({{1, 1, 1}, {1, 0, 0}, {0, 1, 0}});
    vector<vector<int>> b({{1}, {0}, {0}});

    while(t--) {
        cin >> n;

        vector<vector<int>> tmp = POW(a, n - 1);
        vector<vector<int>> tmp2 = multiply2(tmp, b);

        cout << (tmp2[0][0]) % MOD;
    }
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
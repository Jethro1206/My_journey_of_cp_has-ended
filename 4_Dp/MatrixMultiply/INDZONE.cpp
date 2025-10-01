//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long MOD = 998244353;
long long t, n, c, d;

long long multiply_modulo(long long a, long long b, long long M)
{

    if (b == 0)
        return 0;

    long long t = multiply_modulo(a, b / 2, M) % M;

    if (b & 1)
        return ((t + t) % M + a % M) % M;
    else
        return (t + t) % M;
}

  
vector<vector<long long>> matrixMultiply(vector<vector<long long>> A, vector<vector<long long>> B) {
    
    vector<vector<long long>> result(2, vector<long long>(2, 0));
    
    for (long long i = 0; i < 2; i++) {
        for (long long j = 0; j < 2; j++) {
            for (long long k = 0; k < 2; k++) {
                result[i][j] = ((result[i][j]% MOD + multiply_modulo(A[i][k], B[k][j], MOD)) % MOD + MOD)%MOD;
            }
        }
    }
    
    return result;  
}
vector<vector<long long>> matrixPower(vector<vector<long long>> A, long long n) {
    if (n == 1) {
        return A;
    }
    vector<vector<long long>> temp = matrixPower(A, n / 2);
    if (n % 2 == 0) {
        return matrixMultiply(temp, temp);
    } else {
        return matrixMultiply(matrixMultiply(temp, temp), A);
    }
}
void ReadInput() {
    cin >> n;

}
void solve() {
    if(n == 0) {
        cout << 1;
        return;
    }
    vector<vector<long long>> a({{1, 1}, {1, 0}});
    vector<vector<long long>> tmp = matrixPower(a, n + 1);
    vector<vector<long long>> tmp2 = matrixPower(a, n);

    cout << (tmp[0][0] * tmp2[0][0]) % MOD << '\n';
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long MOD = 1e9 + 7;
long long t, n, c, d;

long long multiply_modulo(long long a, long long b, long long M)
{
    if(b < 0) {
        a = -a;
        b = -b;
    }
    if (b == 0)
        return 0;

    long long t = multiply_modulo(a, b / 2, M) % M;

    if (b & 1)
        return ((t + t) % M + a % M) % M;
    else
        return (t + t) % M;
}

  
vector<vector<long long>> matrixMultiply(vector<vector<long long>> A, vector<vector<long long>> B) {
    
    vector<vector<long long>> result(3, vector<long long>(3, 0));
    
    for (long long i = 0; i < 3; i++) {
        for (long long j = 0; j < 3; j++) {
            for (long long k = 0; k < 3; k++) {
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
    cin >> t;

}
void solve() {
    vector<vector<long long>> a({{3, -2, 3}, {1, 0, 0}, {0, 1, 0}});
    while(t--) {
        cin >> n;
        if (n <= 3) {
            if(n == 1) cout << 1 << '\n';
            else if(n == 2) cout << 3 << '\n';
            else{
                cout << 7 << '\n';
            }
            continue;
        }


        vector<vector<long long>> tmp = matrixPower(a, n - 3);

        cout << (7 * tmp[0][0] % MOD + 3 * tmp[0][1] % MOD + tmp[0][2] % MOD) % MOD << '\n';
    }
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
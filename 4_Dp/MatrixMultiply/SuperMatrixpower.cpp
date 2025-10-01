//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

long long n, k;
vector<vector<int>> all;


  
vector<vector<long long>> matrixMultiply(vector<vector<long long>> A, vector<vector<long long>> B) {
    
    vector<vector<long long>> result(n, vector<long long>(n, 0));
    
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            for (long long k = 0; k < n; k++) {
                result[i][j] = (result[i][j]%10 + (A[i][k] * B[k][j]) % 10 + 10) % 10;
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
    cin >> n >> k;
    

}
void solve() {
    vector<vector<long long>>a(n, vector<long long>(n, 0));

    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) {
            cin >> a[i][j];
        }
    }
    all.resize(n, vector<int>(n, 0));

    for(int kk = 1; kk <= k; ++kk) {
        vector<vector<long long>> tmp = matrixPower(a, kk);
        for(int i = 0; i < n; ++i) {
            for(int j = 0; j < n; ++j) {
                all[i][j] = (all[i][j] % 10 + tmp[i][j] % 10 + 10) % 10;
            }
        }
    }
    for(int i = 0; i < n; ++i) {
        for(int j = 0; j < n; ++j) {
           cout << (all[i][j]  % 10 + 10)% 10<< " ";
        }
        cout << '\n';
    }   
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
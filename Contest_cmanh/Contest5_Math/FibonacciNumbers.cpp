//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

int m = 1e9 + 7, n;

vector<vector<int>> multiply(vector<vector<int>> A, vector<vector<int>> B) {
    vector<vector<int>> res(2, vector<int>(2, 0));
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            for (int k = 0; k < 2; ++k) {
                res[i][j] = (res[i][j] % m +  (A[i][k] * B[k][j]) % m ) % m;
                res[i][j] %= m;
            }
        }
    }
    return res;
}
vector<vector<int>> POW(vector<vector<int>> A, int n) {
    if (n == 1) return A;
    vector<vector<int>> temp = POW(A, n / 2);
    if (n & 1) {
        return multiply(multiply(temp, temp), A);
    }else {
        return multiply(temp, temp);
    }
}
void ReadInput() {  
    cin >> n;
}
void solve() {
    if(n < 2) {
        cout << n;
        return;
    }
    vector<vector<int>> a({{1, 1}, {1, 0}});
    vector<vector<int>> temp = POW(a, n - 1);
    cout << temp[0][0];
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
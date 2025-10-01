//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e4 + 10;

int n, a[5][N], maxx = INT_MIN;

void add() {
    cin >> n;
    for(int i = 1; i <= 4; ++i) {
        for(int j = 1; j <= n; ++j) {
            cin >> a[i][j];
            maxx = max(maxx, a[i][j]);
        }
    }
}
bool check(int j) {
    for(int i = 0; i <= 3; ++i) {
        if((j >> i) & 1 && (j >> (i + 1)) & 1) return 0;
    }
    return 1;
}
int val(int j, int column) {
    int get = 0;

    for(int i = 0; i <= 3; ++i) {
        if((j >> i) & 1) {
            get += a[i + 1][column];
            
        }
     }
     return get;
}
void solve() {
    if(maxx < 0) {
        cout << maxx;
        return;
    }
    vector<vector<int>> dp(16, vector<int>(n + 1, 0));

    vector<int> status;

    for(int i = 0; i < 15; ++i) {
        if(check(i)) status.push_back(i);
    }

    for(int j = 1; j <= n; ++j) {
        for(int it : status) {
            for(int it2 : status) {
                if((it & it2) != 0) continue;
                dp[it][j] = max(dp[it][j], dp[it2][j - 1] + val(it2, j));
            }
        }
    }
    int res = 0;

    for(int it : status) {
        res = max(res, dp[it][n]);
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
        //1110 14
        //1010
}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5000 + 10;
string a, b;
void add() {
}
void solve() {
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> a >> b;
    vector<vector<int>> dp(a.size() + 1, vector<int>(b.size()+1, INT_MAX));
    dp[0][0] = 0;
    for(int i = 0; i <= a.size(); ++i) {
        for(int j = 0; j <= b.size(); ++j) {
            if(i) {
                dp[i][j] = min(dp[i][j], dp[i-1][j] +1);
            }
            if(j) {
                dp[i][j] = min(dp[i][j-1] + 1, dp[i][j]);
            }
            if(i && j) {
                dp[i][j] = min(dp[i][j], dp[i-1][j-1] + (a[i-1]!=b[j-1]));
            }

        }

    }
    cout << dp[a.size()][b.size()];
    
}
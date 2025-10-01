//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
const int N = 1e6+9;

#define int long long
 
struct pt{
    int w, v;
};
pt a[N];
long long n, w, wi[N], vi[N], S;

void ReadInput() {
    cin >> n >> w;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].w >> a[i].v;
        S += a[i].v;
    }
}
void solve() {
    vector<vector<int>> dp(n + 1, vector<int>(S + 1, INT_MAX));
    dp[0][0] = 0;

    for (int i = 1; i <= n; i++){
        dp[i][0] = 0;
        for(int j = 1; j <= S; j++){
            dp[i][j] = dp[i-1][j];
            if (j >= a[i].v){
                dp[i][j] = min(dp[i][j], dp[i - 1][j - a[i].v] + a[i].w);
            }
        }
    }
    int maxx = LLONG_MIN;
    for (int i = S; i > 0; i--){ 
        if(dp[n][i] <= w){
            cout << i;
            return 0;
        }
    }
}
int32_t main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

}
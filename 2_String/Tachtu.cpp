//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int m, n, child[N][26], cnt = 0, mod = 1e9+7;
long long dp[N];
string s, ss;
bool IsEnd[N];

void ADD(string &ss) {
    int u = 0;

    for(int i = ss.size() - 1; i >= 0; --i) {
        int k = ss[i] - 'a';
        if(child[u][k] == 0) {
            child[u][k] = ++cnt;
        }
        u = child[u][k];
    }
    IsEnd[u] = 1;
}
void add() {
    cin >> s;
    cin >> m;

    for(int i = 1; i <= m; ++i) {
        cin >> ss;
        ADD(ss);
    }
}
void solve() {
    int n = s.size();
    s = " " + s;
    dp[0] = 1;

    for(int i = 1; i <= n; ++i) {
        int u = 0;

        for(int j = i; j >= 1 && child[u][s[j] - 'a']; --j) {
            u = child[u][s[j] - 'a'];
            if(IsEnd[u]) {
                if(i == 4) {
                    cout <<j <<" "<< dp[j - 1] << "\n";
                }
                dp[i] = (dp[j - 1] + dp[i]) % mod;
            }

        }

    }   

    cout << dp[4];
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
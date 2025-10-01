//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define prev congdeptrai

const int N = 1e5 + 5;

int n, m, maxdiff, mod = 1e9 + 7, hashmod[2] = {(int)1e9 + 3037, (int)1e9 + 2577};
int prev[N], mark[N];

vector<pair<int, int>> len[N];

string s[N], t;

struct preprocess {
    long long _pow[N][2], Hash[N][2];

    void hashing() {
        _pow[0][1] = _pow[0][0] = 1;
        for (int i = 1; i <= m; ++i) {

            for (int j = 0; j < 2; ++j) {
                _pow[i][j] = _pow[i - 1][j] * 311 % hashmod[j];
                Hash[i][j] = (Hash[i - 1][j] * 311 + (t[i] - 'a' + 1)) % hashmod[j];
            }
        }
    }

    long long get(bool type, int l, int r) {
        return ((Hash[r][type] - Hash[l - 1][type] * _pow[r - l + 1][type] + 1LL * hashmod[type] * hashmod[type])) % hashmod[type];
    }
} h;
pair<int, int> extend(string x) {

    pair<int, int> res;
    for (int i = 0; i < x.size(); ++i) {

        res.first = (1LL * res.first * 311 + (x[i] - 'a' + 1)) % hashmod[0];
        res.second = (1LL * res.second * 311 + (x[i] - 'a' + 1)) % hashmod[1];
        
    }
    return res;
}
void solve() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> s[i]; int sz = s[i].size();

        if(!mark[sz]) {
            ++maxdiff;
            mark[sz] = maxdiff;
            prev[maxdiff] = sz;
        }

        len[mark[sz]].push_back(extend(s[i]));
        
    }

    for (int i = 1; i <= maxdiff; ++i) {
        sort(len[i].begin(), len[i].end());
    }
    cin >> t; m = t.size(); 
    t = ' ' + t;
    h.hashing();

    vector<int> dp(m + 1, 0);
    dp[0] = 1;  
    for (int i = 1; i <= m; ++i) {

        for (int j = 1; j <= maxdiff; ++j) {
            
            int sz = prev[j]; if (sz > i) continue;

            int v = h.get(0, i - sz + 1, i), w = h.get(1, i - sz + 1, i);
            pair<int, int> t = {v, w};
            int ways = upper_bound(len[j].begin(), len[j].end(), t) - lower_bound(len[j].begin(), len[j].end(), t);

             
            dp[i] = (dp[i] + (1LL * dp[i - sz] * ways) % mod) % mod;

        }
    }

    cout << dp[m];



}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
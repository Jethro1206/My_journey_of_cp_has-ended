//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

string s1, s2;
int n, m;
string dp[3010][3010];

void ReadInput() {
    cin >> s1 >> s2;
}
void solve() {
    n = s1.size();
    m = s2.size();
    s1 = " " + s1;
    s2 = " " + s2;
    vector<vector<vector<pair<int, int>>>> res(n + 3, vector<vector<pair<int, int>>>(m + 3));
    vector<char> ans;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (s1[i] == s2[j]) {
                res[i][j] = res[i - 1][j - 1];
                dp[i][j] = dp[i - 1][j - 1] + s1[i];
                res[i][j].push_back({i, j});

            }else {
                if (dp[i - 1][j].size() == dp[i][j - 1].size()) {
                    dp[i][j] = min(dp[i - 1][j], dp[i][j - 1]);
                    if (dp[i - 1][j] < dp[i][j - 1]) res[i][j] = res[i][j - 1];
                    else res[i][j] = res[i - 1][j];
                }else { 
                    dp[i][j] = (dp[i - 1][j].size() > dp[i][j - 1].size()) ? dp[i - 1][j] : dp[i][j - 1];
                    if (dp[i - 1][j].size() > dp[i][j - 1].size()) {
                        res[i][j] = res[i - 1][j];

                    }else res[i][j] = res[i][j - 1];
                }
            }
        }
    }
    cout << dp[n][m];
    cout << '\n';
    int temp = 1, temp2 = 1;
    for (int i = 0; i < res[n][m].size(); ++i) {
        string d1 = "", d2 = "";
        string ss = "", ss2 = 0;
        for (int j = temp; j <= res[n][m][i].first - 1; ++j) {
            d1 = d1 + s1[j];
        }
        for (int j = temp2; j <= res[n][m][i].second - 1; ++j) {
            d2 = d2 + s2[j];
        }
        if (d1 < d2) swap(d1, d2);
        for (auto it : d2) {ss = ss + it;}
        for (auto it : d1) {ss2 = ss2 + it;}
        ss = ss + s1[res[n][m][i].first];
        ss2 = s1[res[n][m][i].first] + ss2;
        if (ss < ss2) {
            ans.push_back(s1[res[n][m][i].first]);
            for (auto it : d2) ans.push_back(it);
            for (auto it : d1) ans.push_back(it);
        }else {
            for (auto it : d2) ans.push_back(it);
            for (auto it : d2) ans.push_back(it);
            ans.push_back(s1[res[n][m][i].first]);
        }

        temp = res[n][m][i].first + 1;
        temp2 = res[n][m][i].second + 1;
        


    }
    string d1 = "", d2 = "";
    for (int j = temp; j <= n; ++j) {
        d1 = d1 + s1[j];
    }
    for (int j = temp2; j <= m; ++j) {
        d2 = d2 + s2[j];
    }
    if (d1 < d2) swap(d1, d2);
    for (auto it : d2) ans.push_back(it);
    for (auto it : d1) ans.push_back(it);
    for (char it : ans) {
        cout << it;
    }
}
int main() { 

    cin.tie(NULL);
    ios_base::sync_with_stdio(false); 
    // freopen("LEXLCS.inp", "r", stdin);
    // freopen("LEXLCS.out", "w", stdout);
    ReadInput();
    solve();

}
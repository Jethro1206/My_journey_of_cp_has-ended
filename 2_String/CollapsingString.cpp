//Written by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int n, cnt = 1, child[N][26], noc[N], depth[N], sum[N], res = 0;
string s[1000009];

void Trie(string s) {
    int u = 1;
    noc[u]++;
    sum[u] += s.size();
    for (int i = s.size() - 1; i >= 0; --i) {
        int k = s[i] - 'a';
        if (child[u][k] == 0) {
            child[u][k] = ++cnt;
        }
        u = child[u][k];
        sum[u] += i;
        noc[u]++;
        
    }
}
void solving(string s) {
    int u = 1;
    for (int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        res += (sum[u] - sum[child[u][k]] - noc[child[u][k]]) + (noc[u] - noc[child[u][k]]) * 1LL * (s.size() - i);
        u = child[u][k];
    }
    res += sum[u];
}
void ReadInput() {
    memset(child, 0, sizeof child);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> s[i];
        Trie(s[i]);
    }
}
void solve() {
    for (int i = 1; i <= n; ++i) {
        solving(s[i]);
    }
    cout << res;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
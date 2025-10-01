//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 3e5 + 10, SZ = 5e6 + 10;

int n, a[N], trie[SZ][2], cnt = 0;
long long dp[30][2], res = 0;
vector<int> p[SZ];

void buildTrie(int x, int pos) {
    int u = 0;
    for (int i = 29; i >= 0; --i) {
        int k = (x >> i) & 1;
        if (!trie[u][k]) trie[u][k] = ++cnt;
        u = trie[u][k];
        p[u].push_back(pos);
    }
}
void cal(int u, int depth) {
    int x = trie[u][1], y = trie[u][0];
    if (x && depth) cal(x, depth - 1);
    if (y && depth) cal(y, depth - 1);
    if (x && y) {
        int j = 0, i = 0;
        long long sum = 0;
        while (i < p[x].size() && j < p[y].size()) {
            if (p[y][j] > p[x][i]) {
                sum += (int)p[y].size() - j;
                ++i;
            } else ++j;
        }
        // cout << depth <<" " <<sum <<" " << (int)p[x].size() * (int)p[y].size() - sum << '\n';
        // cout << "[ ";
        // for (auto it : p[x]) cout << it <<" ";
        // cout << ']';
        // cout << '\n';
        // cout << '[';
        // for (auto it : p[y]) cout << it <<" ";
        // cout << ']' << '\n';
        // khong the bi trung vi neu 1 tap x xuong tap y thi moi tap x phai xuong y -> de danh y cho tap moi
        dp[depth][0] += sum;
        dp[depth][1] += 1LL * (int)p[x].size() * (int)p[y].size() - sum;
    }
}
void ReadInput() {
    cin >> n;
    for (int i = 1, x; i <= n; ++i) {
        cin >> x;
        buildTrie(x, i);
    }
}
void solve() { 
    cal(0, 29);
    int ans = 0;
    for (int i = 29; i >= 0; --i) {
        // cout << dp[i][0] <<" " << dp[i][1] << '\n';
        res += min(dp[i][0], dp[i][1]);
        if (dp[i][0] > dp[i][1]) {
            ans |= (1 << i);
        }
    }
    cout << res <<" " << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
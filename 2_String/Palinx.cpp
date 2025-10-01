//Writedby Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, len[N], maxx = 0;
string s[N];
long long POW[N], mod = 1e9 + 7, child[N][27], cnt = 0, IsEnd[N], res = 0, RightPalin[N];
vector<vector<long long>> L, H;

void Hash() {   

    POW[0] = 1;

    for(int i = 1; i <= maxx; ++i) {   
        POW[i] = (POW[i - 1]*311) % mod;
    }
    
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= len[i]; ++j) {
            L[i][j] = (L[i][j - 1] * 311 + s[i][j] - 'a' + 1) % mod;
        }
    }
    for(int i = 1; i <= n; ++i) {
        for(int j = len[i]; j >= 1; --j) {
            H[i][j] = (H[i][j + 1] * 311 + s[i][j] - 'a' + 1) % mod;
        }
    }
}
bool IsPalin(int pos, int l, int r) {
    long long a = (L[pos][r] - L[pos][l - 1] * POW[r - l + 1] + mod * mod) % mod, b = (H[pos][l] - H[pos][r + 1] * POW[r - l + 1] + mod * mod) % mod;
    return a == b;
}

void ADD(string &s, int pos) {
    int u = 0;

    for(int i = 1; i <= len[pos]; ++i) {
        int k = s[i] - '0';
        if(child[u][k] == -1) {
            child[u][k] = ++cnt;
        }   
        u = child[u][k];
        if(IsPalin(pos, i + 1, len[pos]) && i + 1 <= len[pos]) RightPalin[u]++;

    }
    IsEnd[u]++;
}   
long long query(string &s, int pos)  {
    long long ss = 0;
    int u = 0;

    for(int i = len[pos]; i >= 1; --i) {
        int k = s[i] - '0';
        u = child[u][k];
        if(IsPalin(pos, 1, i - 1) && i > 1) {
            ss += IsEnd[u];
        }
    }
    ss += IsEnd[u];
    ss += RightPalin[u];
    return ss;
}
void add() {

    memset(child, -1, sizeof child);

    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> len[i] >> s[i];
        maxx = max(maxx, len[i]);
        s[i] = " " + s[i];
    }


}
void solve() {
    L.resize(n + 10, vector<long long>(maxx + 10, 0));
    H.resize(n + 10, vector<long long>(maxx + 10, 0));

    Hash();

    for(int i = 1; i <= n; ++i) {
        ADD(s[i], i);
    }

    for(int i = 1; i <= n; ++i) {
        res += query(s[i], i);

    }
    cout << res << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
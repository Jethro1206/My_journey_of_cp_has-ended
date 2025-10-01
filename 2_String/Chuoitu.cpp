//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int m, child[N][26], cnt = 0, D[N], ans = 0, maxx = 0;
bool IsEnd[N];
string s[N];

void ADD(string &s) {
    int u = 0, p = 1;

    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) {
            child[u][k] = ++cnt;
        }
        p += IsEnd[u];
        u = child[u][k];
    }
    maxx = max(maxx, p);
    IsEnd[u] = 1;
}

void add() {
    cin >> m;
    for(int i = 1; i <= m; ++i) {
        cin >> s[i];
    }
    for(int i = 1; i <= m; ++i) {
        ADD(s[i]);
    }

}
void solve() {
    cout << maxx;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e4 + 10;

int child[N * 50][26], n, m, cnt = 0;
bool isEnd[N * 50];
string s;

void Add(string &s) {
    int u = 0;

    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) child[u][k] = ++cnt;
        u = child[u][k];
    }

    isEnd[u] = 1;
}
bool query(string &s) {
    int u = 0;

    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) return 0;
        u = child[u][k];
    }

    return isEnd[u];
}
void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> s;
        Add(s);
    }
}
void solve() {
    cin >> m;
    for(int i = 1; i <= m; ++i) {
        cin >> s;
        cout << query(s) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
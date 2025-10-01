//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int child[N][26], cnt = 0, D[N], n, q;
string s;

void ADD(string &s) {
    int u = 0;
    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) child[u][k] = ++cnt;
        u = child[u][k];
        D[u]++;
    }

}
int query(string &s) {
    int u = 0;
    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) return 0;
        u = child[u][k];
    }
    return D[u];
}
void add() {
    cin >> n >> q;
    for(int i = 0; i < n; ++i) {
        cin >> s;
        ADD(s);
    }
}
void solve() {
    while(q--) {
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
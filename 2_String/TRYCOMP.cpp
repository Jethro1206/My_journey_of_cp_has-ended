//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int child[N][26], cnt = 0, n, q, D[N];
string s;

void ADD(string &s) {
    int u = 0;
    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a';
        if(!child[u][k]) child[u][k] = ++cnt;
        u = child[u][k];
        D[make_pair(u, s)]++;
        if(Maxnow[u].second < D[make_pair(u,s)]) {
            Maxnow[u] = make_pair(s, D[make_pair(u,s)]);
        }
    }   

}
int query(string &s) {
    int u = 0;
    for(int i = 0; i < s.size(); ++i) {
        int k = s[i] - 'a'; 
        if(!child[u][k]) return make_pair("a", -1);
        u = child[u][k];
    }

    return D[u];
}
void add() {
    cin >> n;
    for(int i = 0; i < n; ++i) {
        cin >> s;
        ADD(s);
    }
}
void solve() {
    cin >> q;

    while(q--) {
        cin >> s;
        if(query(s).second == -1) {
            cout << -1 << '\n';
            continue;
        }
        cout <<query(s) << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();

}
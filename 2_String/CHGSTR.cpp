//Writed by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 9;

int n, m;
string s, query[N], p;
vector<int>ss[N];

void ReadInput() {
    cin >> n >> m;
    cin >> s;   
    s = " " + s;
    p = s;
}
void solve() {

    for(int i = 1; i <= n; ++i) {
        ss[s[i] - 'a'].push_back(i);
    }

    for(int i = 1; i <= m; ++i) {
        string q;
        cin >> q;

        if(q[1] == q[0] || ss[q[0] - 'a'].size() == 0) continue;

        vector<int> tmp = ss[q[1] - 'a'];
        ss[q[1] - 'a'] = ss[q[0] - 'a'];

        for(int it : tmp) {
            ss[q[1] - 'a'].push_back(it);
        }
        ss[q[0] - 'a'].clear();
    }

    for(int i = 0; i < 26; ++i) {
        for(auto it : ss[i]) {
            s[it] = (char)(i + 97);
        }
    }
    for(int i = 1; i <= n; ++i) {
        cout << s[i];
    }
}

// if turn all x to y , so if it lop for y we just need to assgin y to x like a e, e a, a, e
//but first if it already exist y we just need to push another y after assign it
//lope x == y not assign
//if x not exits no need to do
//complexity : O(26 * m);
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false); 
    // freopen("CHGSTR.inp", "r", stdin);
    // freopen("CHGSTR.out", "w", stdout);
    ReadInput();
    solve();

}

//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e3 + 10;

int n, m, d[N][N], cnt = 0;
pair<int, int> trace[N][N];
vector<int> a[N];

void add() {
    cin >> n >> m;
    for(int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
    }
}
void BFS() {
    memset(d, -1, sizeof d);

    queue<pair<int, int>> q;
    for(int i = 1; i <= n; ++i) {
        d[i][i] = 0;
        q.push({i, i});
    }
    cout << '\n';
    while(!q.empty()) {
        pair<int, int> u = q.front();
        q.pop();
        for(auto x : a[u.first]) {
            for(auto y : a[u.second]) {
                if(d[x][y] != -1) continue;
                d[x][y] = d[u.first][u.second] + 1;
                trace[x][y] = u;
                cout << u.first <<" "<< u.second <<" [ " << x <<" "<< y << "]" << '\n';
                q.push({x, y});

            }
        }
    }
}       
void solve() {
    BFS();
    vector<int> p1, p2;
    pair<int, int> u;
    u = make_pair(1, n);

    while(u.first != u.second) {
        p1.push_back(u.first);
        p2.push_back(u.second);
        u = trace[u.first][u.second];
    }
    p1.push_back(u.first);
    p2.push_back(u.second);

    if(d[1][n] == -1) {
        cout << -1;
        return;
    }
    cout << d[1][n] << '\n';
    for(auto it : p1) {
        cout << it <<" ";
    }
    cout << '\n';
    for(auto it : p2) {
        cout << it <<" ";
    }


}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("RMOVE.inp", "r", stdin);
    // freopen("RMOVE.out", "w", stdout);
    add();
    solve();
}
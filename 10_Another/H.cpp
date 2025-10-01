//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n, a1, b, color[N], trace[N], t;
bool mark[N];
vector<int> a[N];

void dfs(int u, int p) {
    color[u] = 1;

    for(int v : a[u]) {
        if(v == p) continue;
        if(!color[v]) {
            trace[v] = u;
            dfs(v, u);
        }else if(color[v] == 1) {
            mark[v] = true;
            mark[u] = true;
            int tmp = u;
            while(v != tmp) {
                tmp = trace[tmp];
                mark[tmp] = true;
            }
        }
    }
    color[u] = 2;
}
void add() {
    cin >> n >> a1 >> b;
    for(int i = 1; i <= n; ++i) {
        a[i].clear();
    }
    memset(color, 0, sizeof color);
    memset(trace, 0, sizeof trace);
    memset(mark, 0, sizeof mark);

    for(int i = 1, u, v; i <= n; ++i) {
        cin >> u >> v;
        a[u].push_back(v);
        a[v].push_back(u);
    }
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        if(!color[i]) {
            dfs(i, 0);
        }
    }
    if(a1 == b) {
        cout << "NO" << '\n';
        return;
    }
    if(mark[b]) {
        cout << "YES" << '\n';
    }else {
        cout << "NO" << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
        add();
        solve();
    }

}
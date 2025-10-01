//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int n, m, check = 0, s = 0, en = 0, een = 0;
vector<tuple<int, int, int>> e;
vector<long long> d, par, mark, res;


void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v, w; i <= m; ++i) {
        cin >> u >> v >> w;
        e.push_back({u, v, w});
    }
}
void solve() {
    d.resize(n + 1, 1e18);
    par.resize(n + 1, -1);
    mark.resize(n + 1, 0);

    d[1] = 0;

    for(int i = 1; i <= n; ++i) {
        for(auto [u, v, w] : e) {
            if(d[v] > d[u] + w) {
                if(i == n) {
                    en = v;
                    check = 1;
                }
                d[v] = d[u] + w;
                par[v] = u;
            }
        }
    }
    if(!check) {
        cout << "NO";
        return;
    }
    cout << "YES" << '\n';
    for(int i = 1; i <= n; ++i) {
        en = par[en];
    }
    for(int v = en;; v = par[v]) {
        res.push_back(v);
        if(v == en && res.size() > 1) break;
    }
    reverse(res.begin(), res.end());
    for(int it : res) {
        cout << it <<" ";
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
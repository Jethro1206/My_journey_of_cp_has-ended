//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

vector<long long> d;
vector<tuple<int, int, int>> e;

int n, m;

void ReadInput() {
    cin >> n >> m;
    for(int i = 1, u, v, val; i <= m; ++i) {
        cin >> u >> v >> val;
        e.push_back({u, v, val});
    }
}
void solve() {
    d.resize(n + 1, 1e18);
    d[1] = 0;

    for(int i = 1; i <= n; ++i) {
        for(int j = 0; j < m; ++j) {
            auto [u, v, val] = e[j];

            if(d[u] + val < d[v]) {
                if(i == n) {
                    cout << "negative cycle exists";
                    return;
                }
                d[v] = d[u] + val;
            }
        }
    }
    int t;
    cin >> t;
    while(t--) {
        int v;
        cin >> v;
        cout << d[v] << '\n';
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
/*


*/
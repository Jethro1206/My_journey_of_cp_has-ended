//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int t, n, m, lg = 20;
int depth[N], Xor[N];
vector<pair<int, int>> adj[N]; 

struct pt {
    
    int node, cnt = 0;
    vector<array<int, 2>> child;
    vector<int> d;

    pt(int x, int n) {
        node = x;
        child.resize(n * node + 1);
        d.resize(n * node + 1);
    }

    void add(int x, int val) {
        int u = 0;

        for (int i = node; i >= 0; --i) {
            int c = (x >> i) & 1;
            if (!child[u][c]) {
                child[u][c] = ++cnt;
            }

            u = child[u][c];
            d[u] += val;
        }

    }

    int query(int x) {
        int u = 0, ans = 0;

        for (int i = node; i >= 0; --i) {
            int c = (x >> i) & 1;
            if (d[child[u][c ^ 1]]) {
                ans |= (1 << i);
                u = child[u][c ^ 1];
                continue;
            }
            u = child[u][c];
            
        }

        return ans;
    }
};
pt it
void dfs(int u, int p) {
    for (auto [v, w] : adj[u]) {
        if (v == p) continue;
        depth[v] = depth[u] + 1;
        Xor[v] = Xor[u] ^ w;
        dfs(v, u);


    }
}
void solve() {
    cin >> n >> m;

    for (int i = 1; i < n; ++i) {
        int u, v, w; cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    dfs(1, 0);
    pt even = pt(30, n), odd = pt(30, n);

    for (int i = 1; i <= n; ++i) {
        if (depth[i] % 2 == 0) even.add(Xor[i], 1);
        else odd.add(Xor[i], 1);
    }

    int changes = 0;

    while (m--) {
        char type; cin >> type;
        int v, x; cin >> v;

        if (type == '^') changes ^= v;
        else {
            cin >> x; 
            int tmp = (Xor[v] ^ x), ans = 0;
            if (depth[v] % 2 == 0) {
                even.add(Xor[v], -1);
                ans = even.query(tmp);
                tmp ^= changes;
                ans = max(ans, odd.query(tmp));
                even.add(Xor[v], 1);
            }else {
                odd.add(Xor[v], -1);
                ans = odd.query(tmp);
                tmp ^= changes;
                ans = max(ans, even.query(tmp));
                odd.add(Xor[v], 1);
            }
            
            cout << ans << ' ';
        }
    }

    for (int i = 1; i <= n; ++i) {
        adj[i].clear();
        depth[i] = 0;
        Xor[i] = 0;
    }

    cout << '\n';
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}
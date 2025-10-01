//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, depth[N], cnt = 0, In[N], Out[N], up[N][21], m;
vector<int> a[N], roots, t[N];

void add() {
    cin >> n;

    for(int i = 1, x; i <= n; ++i) {
        cin >> x;
        if(x == 0) {
            roots.push_back(i);
            continue;
        }
        a[x].push_back(i);
        a[i].push_back(x);
    }

    cin >> m;
}
void dfs(int u, int p) {
    depth[u] = depth[p] + 1;
    In[u] = ++cnt;
    t[depth[u]].push_back(In[u]);
    up[u][0] = p;

    for(int i = 1; i < 21; ++i) {
        up[u][i] = up[up[u][i-1]][i-1];
    }

    for(auto v : a[u]) {
        if(v == p) continue;
        dfs(v, u);
    }

    Out[u] = cnt;
}
int ancestor(int x, int p) {
    for(int i = 20; i >= 0; --i) {
        if((p >> i) & 1) {
            x = up[x][i];
        }
    }
    return x;
}
void solve() {
    for(auto root : roots) {
        dfs(root, root);
    }

    for(int i = 1, v, p; i <= m; ++i) {
        cin >> v >> p;
       // cout << ancestor(v, p) << '\n';
        int tmp = depth[v], root = ancestor(v, p);
        if(depth[v] <= p) {
            cout << 0 <<" ";
            continue;
        }
        int l = lower_bound(t[tmp].begin(), t[tmp].end(), In[root]) - t[tmp].begin(),
            r = upper_bound(t[tmp].begin(), t[tmp].end(), Out[root]) - t[tmp].begin() - 1;
        cout << r - l << " ";


    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 2e5 + 10;

int n, m, k[N], low[N], num[N], cnt = 0, s = 0, q[N], re[N], sum[N], maxx = 0;
vector<int> a[N], b[N];
stack<int> st;
bool check[N], vis[N];
map<pair<int, int>, bool> M;

void dfs(int u) {
    num[u] = low[u] = ++cnt;
    st.push(u);

    for (int v : a[u]) {
        if (check[v]) continue;
        if (num[v]) low[u] = min(low[u], num[v]);
        else {dfs(v); low[u] = min(low[u], low[v]);}
    }

    if (low[u] == num[u]) {
        int temp;
        ++s;
        do {
            temp = st.top();
            st.pop();
            check[temp] = true;
            q[temp] = s;
            re[s] = temp;

        }while (u != temp);
    }
}
int dfs2(int u) {
    int res = 0;
    vis[u] = true;
    for(int v: b[u]) {
        if(vis[v]) {
            res = max(res, sum[v]);
        } else {
            res = max(res, dfs2(v));
        }
    }
    return sum[u] += res;
}
void ReadInput() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> k[i];    
    }
    for (int i = 1, u, v; i <= m; ++i) {
        cin >> u >> v;
        a[u].push_back(v);  
    }
}
void solve() {
    for (int i = 1; i <= n; ++i) {
        if (!num[i]) dfs(i);
    }

    for (int i = 1; i <= n; ++i) {
        sum[re[q[i]]] += k[i];
    }
    for (int i = 1; i <= n; ++i) {
        for (int j : a[i]) {
            int u = re[q[i]], v = re[q[j]];
            if (q[u] != q[v] && !M[make_pair(u, v)]) {
                b[u].push_back(v);
                M[make_pair(u, v)] = true;
            }   
        }
    }
    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) maxx = max(maxx, dfs2(i));
    }
    cout << maxx;   
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
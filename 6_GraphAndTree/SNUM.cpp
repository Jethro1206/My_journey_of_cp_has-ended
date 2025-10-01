
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 5e3 + 5;

int m, n, c, t = 0, cnt = 0, ans = 0;
int num[N], low[N], p[N], f[N];
bool check[N], save[N];

vector<int> a[N], b[N];
stack<int> st;

void dfs(int u){

    low[u] = num[u] = ++cnt;
    st.push(u);

    for(auto v : a[u]) {
        if (save[v]) continue;
        if (!num[v]) {
            dfs(v);
            low[u] = min(low[u], low[v]);
        }else low[u] = min(low[u], num[v]);
    }

    if (low[u] == num[u]) {
        ++t;
        int x;
        do {
            x = st.top();
            st.pop();
            p[t] = x;
            f[x] = t;
            save[x] = true;

        }while(x != u);
    }
}

void solve(){
    cin >> n >> m >> c;
    for (int i = 1; i <= m; ++i) {
        int u, v; cin >> u >> v;
        a[u].push_back(v);
        b[v].push_back(u);

    }

    for (int i = 1; i <= n; ++i) {
        if (!num[i]) dfs(i);
    }

    for (int i = 1; i <= n; ++i) {

        for(int v : a[i]) {
            if (f[i] != f[v]) {
                check[f[v]] = true;
            }
        }
    }
    for (int i = 1; i <= t; ++i) {
        if (!check[i] && i != f[c]) ++ans;
    }
    cout << ans;
}

int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();


}
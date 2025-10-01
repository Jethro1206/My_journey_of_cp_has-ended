//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;

int n, in[N], cnt = 0, q, k, up[N][22], depth[N], out[N], t;
vector<int> a[N], adj[N];

void dfs(int u, int p) {
	in[u] = ++cnt;
	up[u][0] = p;
	depth[u] = depth[p] + 1;

	for (int j = 1; j < 21; ++j) {
		up[u][j] = up[up[u][j - 1]][j - 1];
	}
	for (int v : a[u]) {
		if(v == p) continue;
		dfs(v, u);
	}
	out[u] = cnt;
} 	
int lca(int u, int v) {
	if (depth[u] < depth[v]) swap(u, v);
	int k = depth[u] - depth[v];

	for (int i = 0; (1 << i) <= k; ++i) {
		if (k >> i & 1) u = up[u][i];
	}
	if (u == v) return u;
	for (int i = 20; i >= 0; --i) {
		if(up[u][i] != up[v][i]) {
			u = up[u][i];
			v = up[v][i];
		}
	}

	return up[u][0];
}
void ReadInput() {
    cin >> t;
}
void solve() {
    while (t--) {
        cin >> n;
        for (int i = 1, u, v; i < n; ++i) {
            cin >> u >> v;
            a[u].push_back(v);
            a[v].push_back(u);
        }
        cin >> q;
        dfs(1, 0);
        while (q--) {
            vector<int> s;
            cin >> k;
            for (int i = 1, x; i <= k; ++i) {
                cin >> x;
                s.push_back(x);
            }
            sort(s.begin(), s.end(), [&](int u, int v) {
                return in[u] < in[v];
            });
            int n = s.size();
            for (int i = 1; i < n; ++i) {
                s.push_back(lca(s[i], s[i - 1]));
            }
            sort(s.begin(), s.end(), [&](int u, int v) {
                return in[u] < in[v];
            });
            s.erase(unique(s.begin(), s.end()), s.end());
            stack<int> st;
            for (int i = 0; i < s.size(); ++i) {
                while (!st.empty() && in[s[i]] > out[st.top()]) st.pop();
                if (!st.empty()) {
                    
                    adj[st.top()].push_back(s[i]);
                    adj[s[i]].push_back(st.top());

                }
                st.push(s[i]);
            }
            bool ok = 1;
            for (auto it : s) {
                ok &= (adj[it].size() <= 2);
                adj[it].clear();
            }
            if (!ok) {
                cout << "NO\n";
            } else {
                cout << "YES\n";
            }
        }
        
        for (int i = 1; i <= n; ++i) {
            a[i].clear();
        }
        memset(in, 0, sizeof in);
        memset(depth, 0, sizeof depth);
        memset(out, 0, sizeof out);
        memset(up, 0, sizeof up);
        cnt = 0;
    }
}
int main() {

	cin.tie(NULL);
	ios_base::sync_with_stdio(false);
	ReadInput();
	solve();

}
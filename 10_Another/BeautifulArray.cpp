//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

int t;

void solve() {
    int n, k; cin >> n >> k;
    vector<int> v(n + 1);

    for (int i = 1; i <= n; ++i) {
        cin >> v[i];
    }

    map<int, vector<int>> m;

    int ok = 0, ans = 0;
    for (int i = 1; i <= n; ++i) {
        m[v[i] % k].push_back(v[i]);
        
    }
    for (auto [it, s] : m) {
        
        int p = s.size(), mn = 1e9;

        s.push_back(-1);
        sort(s.begin(), s.end());


        if (p & 1) {
            vector<int> f(p + 3, 0), g(p + 3, 0);
            for (int i = 1; i <= p; ++i) {
                f[i] = f[i - 1] + (i % 2 == 0 ? s[i] : 0);    
                g[i] = g[i - 1] + (i % 2 != 0 ? s[i] : 0);    

            } 

            for (int i = 1; i <= p; ++i) {
                int val = 0;
                if (i % 2 == 0) {
                    val += (s[i + 1] - s[i - 1]);
                    val += f[i - 2] - g[i - 2];
                    val += (g[p] - g[i + 1]) - (f[p] - f[i + 1]);
            
                }else {
                    val += (f[i - 1] - g[i - 1]);
                    val += (g[p] - g[i])  - (f[p] - f[i]);
                }
            
                mn = min(mn, val / k);
            }

            ok++;
    
        }else {
            int val = 0;
            for (int i = 2; i <= p; i += 2) {
                val += (s[i] - s[i - 1]);
            }

            mn = val / k;

        }

        ans += mn;

    }

    cout << (ok > 1 ? -1 : ans) << '\n';




}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while (t--) solve();

}


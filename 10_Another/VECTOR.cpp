#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6 + 10;

long long m, n, p[MAX], q[MAX];
map<long long, long long> cnt1, cnt2, M;
vector<pair<long long, char>> res;

void solve() {
    cin >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> p[i];
        cnt1[p[i]]++;

    }
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> q[i];
        cnt2[q[i]]++;
    }
    for (int i = 1; i <= m; ++i) {
        if (!M[p[i]]) {
            int sl = cnt2[p[i]] / 2 + cnt1[p[i]], x = cnt2[p[i]];
            for (int j = 1; j <= x / 2; ++j) {
                res.push_back({p[i], 'W'});
            }
            if (x & 1) {
                if (sl & 1) {
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'W'});
                    sl++;         
                }else {
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'W'});
                    res.push_back({p[i], 'W'});
                    sl += 2;
                }
                for (int j = 1; j <= sl / 2; ++j) {
                    res.push_back({p[i], 'L'});
                }       

            }else {
                if (sl & 1) {
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'D'});
                    res.push_back({p[i], 'W'});
                    sl++;
                }
                for (int j = 1; j <= sl / 2; ++j) {
                    res.push_back({p[i], 'L'});
                }       
            }   
        }
        M[p[i]] = 1;
    }
    for (int i = 1; i <= n; ++i) {
        if (!M[q[i]]) {
            int l = (cnt2[q[i]] / 4 + 1) * 4, x = cnt2[q[i]];
            if (x % 4 == 0) {
                for (int j = 1; j <= x / 2; ++j) {
                    res.push_back({q[i], 'W'});
                }
                for (int j = 1; j <= x / 4; ++j) {
                    res.push_back({q[i], 'L'});
                }
                
            }else {
                for (int j = 1; j <= l - x; ++j) {
                    res.push_back({q[i], 'D'});
                }
                for (int j = 1; j <= l / 2; ++j) {
                    res.push_back({q[i], 'W'});
                }
                for (int j = 1; j <= l / 4; ++j) {
                    res.push_back({q[i], 'L'});
                }
            }  
        }
        M[q[i]] = 1;
    }
    cout << (int)res.size() << '\n';
    for (int i = 0; i < (int)res.size(); ++i) {
        long long x = res[i].first;
        char y = res[i].second;
        cout << x <<' ' << y << " \n"[i != (int)res.size() - 1];
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);   
    // freopen("temp.inp", "r", stdin);
    // freopen("temp.out", "w", stdout);
    solve();

}

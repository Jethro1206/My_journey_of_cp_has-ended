#include <bits/stdc++.h>
using namespace std;


void solve() {
    int n, m; cin >> m >> n;
    vector<vector<char>> adj(m + 1, vector<char>(n + 1, 0));
    vector<int> height(n + 1, 0), L(n + 1, 1), R(n + 1, n + 1);

    int mx = 0;

    for (int i = 1; i <= m; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> adj[i][j];
        }
    }

    for (int i = 1; i <= m; ++i) {

        int tL = 1, tR = n + 1;

        for (int j = 1; j <= n; ++j) {
            if (adj[i][j] == '.') {
                height[j]++;
                L[j] = max(L[j], tL);
            }
            else {
                L[j] = 1;
                height[j] = 0;
                tL = j + 1;
            }

        }

        for (int j = n; j >= 1; --j) {
            if (adj[i][j] == '.') {
                R[j] = min(R[j], tR);
            }else {
                R[j] = n + 1;
                tR = j;
            }
        }

        for (int j = 1; j <= n; ++j) {
            mx = max(mx, (R[j] - L[j]) * height[j]);
        }
    }

    cout << mx;

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
}


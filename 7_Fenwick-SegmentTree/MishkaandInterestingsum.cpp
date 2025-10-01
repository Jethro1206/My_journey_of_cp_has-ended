#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int a[N], n, q, bit[N][32];

void update(int u, int msk) {
    int idx = u;
    while (idx <= n) {
        bit[idx][msk] ^= 1;
        idx += (idx & (-idx));
    }
}
int getSum(int p, int msk) {
    int idx = p, ans = 0;
    while (idx > 0) {
        ans += bit[idx][msk];
        idx -= (idx & (-idx));
    }
    return ans;
}

int query(int u, int v, int msk) {
    return getSum(v, msk) - getSum(u - 1, msk);
}

vector<pair<int, int>> v[N];
int res[N];

int main() {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    cin >> q;
    unordered_map<int, int> M;
    for (int i = 1; i <= q; ++i) {
        int l, r;
        cin >> l >> r;
        v[r].push_back({l, i});
    }

    //         for (int j = 0; j < 32; ++j) {
    //             if (100 & (1LL << j)) update(1, j);
    //         }            for (int j = 0; j < 32; ++j) {
    //             if (100 & (1LL << j)) {
    //                 update(3, j);
    //                 cout << j <<' ';
    //             }
    //         }
    // int ans = 0;
    //         for (int j = 0; j < 32; ++j) {
    //             if(query(1, 7, j) % 2 != 0) ans += * (1LL << j);
    //         }    
    // cout << ans <<' ' << query(1, 7, 2);
    // return 0;
    for (int i = 1; i <= n; ++i) {  
        if (M[a[i]]) {           
            for (int j = 0; j < 30; ++j) {
                if (a[i] & (1LL << j)) update(M[a[i]], j);
            }
        }
        M[a[i]] = i;
        for (auto it : v[i]) {     
            int ans = 0;   
            for (int j = 0; j < 30; ++j) {
                if (query(it.first, i, j) % 2 != 0) ans += (1LL << j);
            }    
            res[it.second] = ans;
        }
    }
    for (int i = 1; i <= q; ++i) cout << res[i] << '\n';
}

//n * log2(n) * 30;
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int n, k, q;
int it[1 << 5][N * 4], a[N];

void update(int i, int id = 1, int l = 1, int r = n) {
    if (i > r || i < l) return;
    if (l == r) {
        for (int msk = 0; msk < (1 << k); ++msk) {

            int dis = 0;
            for (int v = 0; v < k; ++v) {
                if (msk >> v & 1) dis += a[v];
                else dis -= a[v];
            }
            it[msk][id] = dis;
        }
        return;
    }
    
    int mid = (l + r) >> 1;
    update(i, id * 2, l, mid);
    update(i, id * 2 + 1, mid + 1, r);

    for (int msk = 0; msk < (1 << k); ++msk){
        it[msk][id] = max(it[msk][id * 2], it[msk][id * 2 + 1]);
    }
}
int get(int msk, int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return -1e9;
    if (l >= u && r <= v) {
        return it[msk][id];
    }

    int mid = (l + r) >> 1;
    return max(get(msk, u, v, id * 2, l, mid), get(msk, u, v, id * 2 + 1, mid + 1, r));
    
}
void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        
        for (int v = 0; v < k; ++v) {
            cin >> a[v];
        }

        update(i);
    }
    cin >> q;
    while (q--) {

        int type, i, l, r; cin >> type;
        if (type == 1) {
            cin >> i;
            for (int v = 0; v < k; ++v) {
                int x; cin >> x;
                a[v] = x;

            }
            update(i);

        }else {
            cin >> l >> r;
            int ans = 0;
            for (int msk = 0; msk < (1 << k); ++msk) {
                int val = get(msk, l, r) + get(msk ^ ((1 << k) - 1), l, r);
                ans = max(ans, val);
            }

            cout << ans << '\n';
        }
    }

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
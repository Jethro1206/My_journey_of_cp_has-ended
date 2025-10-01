//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, q, a[N], Log[N], sanga[N * 10];
pair<int, int> f[N][21];
pair<long long, long long> tree[N * 4];
void sang(){
    long long k = 1e7 + 9;
    for(int i = 2; i <= sqrt(k); ++i) {
        if(!sanga[i]) {
            for(int j = i * i; j <= k; j+=i) {
                if(!sanga[j]) sanga[j] = i;
            }
        }
    }
}

void add() {
    sang();

    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        long long l = sanga[a[i]];
        a[i] = (l + 1) * (l + 1);
        f[i][0] = make_pair(a[i], a[i]);
    }
    for(int i = 2; i <= n; ++i) {
        Log[i] = Log[i / 2] + 1;
    }

}
long long get2(int l, int r) {
    int k = Log[r-l+1];
    return min(f[l][k].first, f[r - (1 << k) + 1][k].first);
}
long long get(int l, int r) {
    int k = Log[r-l+1];
    return max(f[l][k].second, f[r - (1 << k) + 1][k].second);
}
void solve() {
    for(int j = 1; j <= Log[n]; ++j) {
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
            f[i][j].first = min(f[i][j-1].first, f[i + (1 << (j-1))][j-1].first);
            f[i][j].second = max(f[i][j-1].second, f[i + (1 << (j-1))][j-1].second);
        }
    }
    
    while(q--) {
        int x;
        cin >> x;
        int i = 1, j = 1, maxx = 0;

        while(i <= n && j <= n) {
            if(get(i, j) - get2(i, j) <= x) {
                maxx = max(j - i + 1, maxx);
                j++;
            }else {
                i++;
                j = max(j, i);
            }
        }
        cout << maxx << '\n';
    }
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("DEVI.inp", "r", stdin);
    // freopen("DEVI.out", "w", stdout);
    add();
    solve();

}
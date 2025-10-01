//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, k, a[N], maxofa = 0, pos[N], mod = 5e6;
long long res = 0;
vector<long long> BIT;

void update(int u, int val) {
    int idx = u;
    while(idx <= maxofa) {
        BIT[idx] = (BIT[idx] % mod + val % mod) % mod;
        idx += (idx & (-idx));
    }
}
int get(int u) {
    int idx = u;
    long long ans = 0;

    while (idx > 0) {
        ans =  (ans % mod + BIT[idx] % mod) % mod;
        idx -= (idx & (-idx));
    }
    
    return ans;
}
void ReadInput() {
    cin >> n >> k;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        ++a[i]; 
        pos[i] = 1;
        maxofa = max(maxofa, a[i]);
    }
}
void solve() {
    BIT.resize(maxofa + 1, 0);

    for(int j = 2; j <= k; ++j) {

        BIT.assign(maxofa + 1, 0);

        for(int i = 1; i <= n; ++i) {
            update(a[i], pos[i]);
            pos[i] = get(a[i] - 1);
        }
    }
    for(int i = 1; i <= n; ++i) {
        res = (res % mod + pos[i] % mod) % mod;
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
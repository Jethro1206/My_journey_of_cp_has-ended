//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int n, e = 1e6, prime[N], d[N], cnt[N], vv = 0;
long long res = 0;

void sieve() {
    for (int i = 2; i <= sqrt(e); ++i) {
        if (!prime[i]) {
            for (int j = i * i; j <= e; j += i) {
                if (!prime[j]) prime[j] = i;
            }
        }
    }
}
void solve() {
    sieve();
    for (int i = 2; i <= e; ++i) {
        if (prime[i] == 0) {
        }
        prime[i] = (prime[i] == 0 ? i : prime[i]);
    }
    cin >> n;
    for (int i = 1; i <= n; ++i) {
		int t, x; cin >> t >> x;    

        int tmp = x;
        set<int> st;
        vector<int> s;
        while (tmp != 1) {
            st.insert(prime[tmp]);
            tmp /= prime[tmp];
        }
        for (auto it : st) s.push_back(it);
        
        int sz = s.size();
        for (int msk = 0; msk < (1 << sz); ++msk) {
            int u = __builtin_popcount(msk), mul = 1;
            for (int j = 0; j < sz; ++j) {
                if (msk >> j & 1) mul *= s[j];
            }
            if (t == 1) {
                if (u & 1) res -= d[mul];
                else res += d[mul];
                d[mul]++;
            }else {
                d[mul]--;
                if (u & 1) res += d[mul];
                else res -= d[mul];
            }
            
        }
        cout << res << '\n';
		

    } ;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

} 

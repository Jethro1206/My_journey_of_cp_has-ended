//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int n, x[N], e = 1e5, prime[N], q[N], res = 0, m = 1e9 + 7, cnt[N], d[N];

int _pow(int a, int b) {
    if (b == 0) return 1;
    int tmp = _pow(a, b / 2) % m;
    if (b & 1) {
        return tmp * tmp % m * a % m;
    }else return tmp * tmp % m;

}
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
        prime[i] = (prime[i] == 0 ? i : prime[i]);
    }
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
    }
    res = _pow(2, n) - 1;
    for (int i = 1; i <= n; ++i) {
        set<int> st;
        vector<int> s;
        while (x[i] != 1) {
            st.insert(prime[x[i]]);
            x[i] /= prime[x[i]];
        }
        for (auto it : st) {
            s.push_back(it);
        }
        int sz = s.size();
        for (int j = 1; j < (1 << sz); ++j) {
            int u = __builtin_popcount(j), mul = 1;
            for (int k = 0; k < sz; ++k) {
                if (j >> k & 1) {
                    mul *= s[k];
                }
            }
            cnt[mul] = (u & 1 ? -1 : 1);
            d[mul]++;
            
        }
    } 
    for (int i = 2; i <= N - 10; ++i) {
        int x = (1LL * (_pow(2, d[i]) - 1) * cnt[i]);
        res = ((res % m + x % m)) % m;
        if (res < 0) res += m;

    }
    cout << res;
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

} //1  2
//1 3
//1 

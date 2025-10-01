//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5;

int n, a[N + 5], prime[N + 5], q, mod = 1e9 + 7, res = 1;
map<int, int> s[N + 5];
multiset<int> p[N + 5];

int _pow(int a, int b) {
    if (b == 0) return 1;
    int tmp = _pow(a, b / 2);
    if (b & 1) return 1LL * tmp * tmp % mod * a % mod;
    else return 1LL * tmp * tmp % mod;
}
void seive() {
    memset(prime, 0, sizeof prime);
    for (int i = 2; i <= sqrt(N); ++i) {
        if (!prime[i]) {
            for (int j = i * i; j <= N; j += i) {
                if (prime[j] == 0) prime[j] = i;
            }
        }
    }
    for (int i = 2; i <= N; ++i) {
        if (prime[i] == 0) prime[i] = i;
    }
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    seive();
    for (int i = 1; i <= n; ++i) {
        while (a[i] != 1) {
            int x = prime[a[i]], lst = s[x][i], l = 0;
            while (x == prime[a[i]]) {
                ++l;
                s[x][i]++;
                a[i] /= x;
            }
            int g = 0;
            if (p[x].size() == n) g = *p[x].begin();
            if (p[x].count(lst)) p[x].erase(p[x].find(lst));
            p[x].insert(s[x][i]); //2 ^ 1 , 2 ^ 1, 2 ^ 4
            if (p[x].size() == n) res = 1LL * res * _pow(x, *p[x].begin() - g) % mod;
        }
    }
    while (q--) {
        int i, v;
        cin >> i >> v;
        while (v != 1) {
            int x = prime[v], lst = s[x][i], l = 0;
            while (x == prime[v]) {
                ++l;
                s[x][i]++;
                v /= x;
            }
            int g = 0;
            if (p[x].size() == n) g = *p[x].begin();
            if (p[x].count(lst)) p[x].erase(p[x].find(lst));
            p[x].insert(s[x][i]);
            if (p[x].size() == n) res = 1LL * res * _pow(x, *p[x].begin() - g) % mod;
        }
        cout << res << '\n';
        
    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
/*
8 15
1 5 6 2 3 30 10 15
8 2
6 1
4 3
5 2
2 6
1 6
3 1
7 3
3 5
6 1
1 5
2 2
7 1
4 5
5 5
*/
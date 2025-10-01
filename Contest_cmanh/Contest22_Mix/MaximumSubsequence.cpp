//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 35 + 10;

#define int long long 

int n, m, a[N], mx = 0;
vector<int> x, y;

void QL(int i, int sz, int s, vector<int> &t) {
    if (i > sz) {
        t.push_back(s);
        return;
    }
    for (int j = 0; j < 2; ++j) {
        QL(i + 1, sz, (s % m + j * a[i]) % m, t);
    }
}
void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    QL(1, n /2 , 0, x);
    QL(n / 2 + 1, n, 0, y);


    sort (y.begin(), y.end());
    for (int i = 0; i < x.size(); ++i) {
        int t = lower_bound(y.begin(), y.end(), m - x[i]) - y.begin();
        t--;
        if (t == -1) t = 0;
        mx = max(mx, max({x[i] + y[t], (x[i] + y[y.size() - 1]) % m}));
    }
    cout << mx;

    /*


    a + b < m -> b max
    b < m - a;
    a + b > m 
    b > m - a;


    a < m
    b < m 
    3 % 5
    3 + 1 % 5 > 3 + 2 % 5
    
        (a + b) % m
        a + b < m

        (a + b) > m < m * 2 max

    */
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}
//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;

int n, m;
long long ans = 0;
bool prime[N * 2 + 5];

void seive() {
    for (int i = 2; i <= n + m; ++i) prime[i] = 1;
    for (int i = 2; i <= sqrt(n + m); ++i) {
        if (prime[i]) {
            for (int j = i * i; j <= n + m; j += i) prime[j] = false;
        }
    }
}
void solve() {
    cin >> n >> m;
    vector<int> p;
    seive();
    for (int i = 2; i <= n + m; ++i) {
        if (prime[i]) p.push_back(i);
    }
    for (int i = 1; i <= m; ++i) {
        int l = lower_bound(p.begin(), p.end(), i + 1) - p.begin() + 1, r = upper_bound(p.begin(), p.end(), i + n) - p.begin();
        ans += r - l + 1;
    }
    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

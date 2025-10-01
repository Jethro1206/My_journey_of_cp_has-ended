//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

int n, h, cnt = 0;
bool prime[N];

void sang() {
	memset(prime, 1, sizeof prime);
    prime[0] = prime[1] = 1;

    for (int i = 2; i <= sqrt(N); ++i) {
        if (prime[i]) {
            for (int j = i * i; j <= N; j += i) prime[j] = false;
        }
    }
}
bool check(int x) {
    int s = 0;
    while (x != 0) {
        s += x % 10;
        x /= 10;
    }

    return s == h;
}
void solve() {
    cin >> n >> h;
    sang();
    for (int i = 1; i <= n; ++i) {
        if (prime[i] && check(i)) {
            cout << i << '\n';
            ++cnt;
        }
    }

    cout << cnt;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DOCAO.inp", "r", stdin);
    freopen("DOCAO.out", "w", stdout);
    solve();

}
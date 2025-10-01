//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int n, a[N];
vector<int> s;

void ReadInput() {
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    sort(a + 1, a + n + 1);

    s.push_back(0);
    s.push_back(a[1]);
    for (int i = 2; i <= n; ++i) {
        if (i == n && n % 2 == 0) {
            s.push_back(a[i]);
            continue;
        }
        if (i % 2 == 0) s.push_back(a[i + 1]);
        else s.push_back(a[i - 1]);
    }

    bool ok = 1;

    for (int i = 2; i <= n; ++i) {
        if(i & 1) ok &= (s[i] <= s[i - 1]);
        else ok &= (s[i] >= s[i - 1]);
    }

    if (ok) cout << "YES" << '\n';
    else {
        cout << "NO" << '\n';
        return;
    }
    
    for (int i = 1; i <= n; ++i) {
        cout << s[i] <<" ";
    }

}

int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
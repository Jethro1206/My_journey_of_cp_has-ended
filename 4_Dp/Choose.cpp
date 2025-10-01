#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long n, p, a[N], odd = 0, even = 0, s = 1, s2, mod = 1e9 + 7;

void ReadInput() {
    cin >> n >> p;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        odd += (a[i] % 2 != 0);
        even += (a[i] % 2 == 0);
    }
}
void solve() {
    if(odd == 0) { 
        if(p == 1) {
            cout << 0;
        }else {
            for(int i = 1; i <= n; ++i) {
                s = s * 2;
                s %= mod;
            }
            cout << s;
        }
        return;
    }
    for(int i = 1; i <= odd + even - 1; ++i) {
        s = s * 2;
        s %= mod;
    }
    cout << s;
    
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
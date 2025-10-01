//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, a, b, x[N], t;

void add() {
    
    cin >> a >> b >> n;
}
void solve() {
    vector<int>x(n);

    for(int i = 0; i < n; ++i) {
        cin >> x[i];
    }
    sort(x.begin(), x.end());
    long long res = 0;

    for(int i = 0; i < n; ++i) {
        if(b + x[i] <= a) {
            b += x[i];
        }else {
            res += (b - 1);
            b = min(1 + x[i], a);
        }
    }
    res += b;   
    cout << res << '\n';

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin >> t;
    while(t--) {
        add();
        solve();
    }

}
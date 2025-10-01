//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long t, x, n, a[N];

void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
}
void solve() {
    long long maxx = 0;

    for(int i = 1; i <= n; ++i) {
         long long sum = 1;
        for(int j = 1; j <= n; ++j) {
            if(j == i) {
                sum *= (a[j] + 1);
            }else {
                sum *= a[j];
            }
        }
        maxx = max(maxx, sum);
    }
    cout << maxx << '\n';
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
//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
long long t, n, a[N], h[N], k, s[N];

void add() {
    cin >> n >> k;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    
    for(int i = 1; i <= n; ++i) {
        cin >> h[i];
    }
}
void solve() {

    int i = 1, j = 1, maxx = 0;
    h[0] = h[1];

    while(i <= n && j <= n) {
        if(h[j - 1] % h[j] == 0 && s[j] - s[i - 1] <= k) {
            maxx = max(maxx, j - i + 1);
            j++;
        }else {
            i++;
            j = max(j, i) + 1;
        }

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
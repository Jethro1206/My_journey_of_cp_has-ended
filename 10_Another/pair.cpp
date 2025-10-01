//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int a[N], b[N], n, m, k;

void add() {
    cin >> n >> m >> k;
    
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }

    for(int i = 1; i <= m; ++i) {
        cin >> b[i];
    }
}
bool check(long long x) {
    int i = 1, j = 1, cnt = 0;
    while(i <= n && j <= m) {
        if(abs(a[i] - b[j]) <= x) {
            cnt++;
            i++;
            j++;
        }
        else if(a[i] < b[j]) {
            i++;
        }
        else {
            j++;
        }
    }
    return cnt <= k;
}
void solve() {
    sort(a + 1, a + n + 1);
    sort(b + 1, b + m + 1);

    long long l = 0, r = 1e18, ans = 0;

    while(l <= r) {
        long long mid = (l + r) / 2;
        
        if(check(mid)) {
            ans = mid;
            r = mid-1;
        }
        else {
            l = mid+1;
        }
    }

    cout << ans;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    // freopen("pair.inp", "r", stdin);
    // freopen("pair.out", "w", stdout);
    add();
    solve();

}
//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 10;

int n, d, m[N], s[N], prefixsum[N], res = 0;
pair<int, int> a[N];

void ReadInput() {
    cin >> n >> d;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].first >> a[i].second;
    }
}
int binarysearch2(int x, int i) {
    int l = i, r = n, pos;

    while (l <= r) {
        int mid = (l + r) / 2;
        if (m[mid] < x) {
            l = mid + 1;
            pos = mid;
        }else {
            r = mid - 1;
        }
    }

    return pos;
}
void solve() {           
    sort (a + 1, a + n + 1);
    
    for (int i = 1; i <= n; ++i) {
        m[i] = a[i].first;
        s[i] = a[i].second;
        prefixsum[i] = prefixsum[i - 1] + s[i];
    }        

    for (int i = 1; i <= n; ++i) {
        int r = binarysearch2(m[i] + d, i);
        res = max(res, prefixsum[r] - prefixsum[i - 1]);

    }             

    cout << res << '\n';
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
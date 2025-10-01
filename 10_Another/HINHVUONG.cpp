#include<bits/stdc++.h>
#define fi first 
#define se second 
#define int int64_t

using namespace std;

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    #define task "HINHVUONG"
    if(fopen(task ".inp", "r")) {
        freopen(task ".inp", "r", stdin);
        freopen(task ".out", "w", stdout);
    }

    vector<pair<int, int> > a(4);
    for(int i = 0; i < 4; i++)
        cin >> a[i].fi >> a[i].se;
    sort(a.begin(), a.end());
    int t = abs(a[0].se - a[1].se);
    if(abs(a[1].fi - a[2].fi) == t && abs(a[2].se - a[3].se) == t && abs(a[3].fi - a[0].fi) == t)
        cout << t * t;
    else 
        cout << -1;
}
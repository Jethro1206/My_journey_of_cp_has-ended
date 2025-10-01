//Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 10;
int n, q, a[N], t;
vector<pair<int, int>> b, c;
void add() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        int l, x, r;
        cin >> l >> x >> x >> r;
        b.push_back({l, r});
    }

}
int Find(int v) {
    int l = 0, r = c.size() - 1;
    while(l <= r) {
        int mid = (l + r)/2, x = c[mid].first, y = c[mid].second;
        if(x <= v && y >= v) {
            return y;
        }
        if(x >= v) {
            r = mid - 1;
        }else {
            l = mid + 1;
        }
    }
    return v;
}
void solve() {
    sort(b.begin(), b.end());

    int i = 0;
    while(i < n) {
        int l = b[i].first, r = b[i].second;
        while(i < n && b[i].first <= r) {
            r = max(r, b[i].second);
            ++i;
            
        }
        c.push_back({l, r});
    }

    cin >> q;
    while(q--) {
        int x;
        cin >> x;
        cout << Find(x) << " ";
    }
    cout << '\n';
    b.clear();
    c.clear();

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


/Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
const int N = 1e5 + 10;
 
long long Hash[N], _pow[N], base = 311, mod = 1e9 + 7, sa[N], tree[N * 4];
int n, q;
string s;
 
void build(int id = 1, int l = 1, int r = n) {
    if (l == r) {
        tree[id] = sa[l];
        return;
    }
    int mid = (l + r) / 2;
    build(id * 2, l, mid);
    build(id * 2 + 1, mid + 1, r);
 
    tree[id] = min(tree[id * 2], tree[id * 2 + 1]);
}
int getmin(int u, int v, int id = 1, int l = 1, int r = n) {
    if (u > r || v < l) return 1e9;
    if (l >= u && r <= v) return tree[id];
    
    int mid = (l + r) / 2;
    return min(getmin(u, v, id * 2, l, mid), getmin(u, v, id * 2 + 1, mid + 1, r));
}
long long get(int l, int r) {
    return Hash[r] - Hash[l - 1] * _pow[r - l + 1];
}
bool cmp(int x, int y) {
    int l = 1, r = min(n - x + 1, n - y + 1), ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (get(x, x + mid - 1) == get(y, y + mid - 1)) {
            l = mid + 1;
            ans = mid;
        }else r = mid - 1;
    }
    return (s[x + ans] < s[y + ans] || (s[x + ans] == s[y + ans] && x < y));
}
int check(int mid, string x) {
    int m = x.size() - 1, j = sa[mid];
    for (int i = 1; i <= min(m, n - j + 1); ++i) {
        if (s[j + i - 1] < x[i]) return -1;
        else if(s[j + i - 1] > x[i]) return 1;
    }
    if (n - j + 1 >= m) return 0;
    else return -1;
}
void solve() {
    cin >> s >> q;
    n = s.size(); s = ' ' + s; 
    
    _pow[0] = 1; Hash[0] = 0;
    for (int i = 1; i <= n; ++i) {
        sa[i] = i;
        _pow[i] = _pow[i - 1] * base;
        Hash[i] = Hash[i - 1] * base + s[i] - 'a' + 1;
    }
    stable_sort(sa + 1, sa + n + 1, cmp);
    build();
    while (q--) {
        string x; int m;
        cin >> x;
        x = ' ' + x;
 
        int l = 1, r = n, xx = -1, y = -1;
        while (l <= r) {
            int mid = (l + r) / 2;
            int valid = check(mid, x);
            if (valid == 0) {
                r = mid - 1;
                xx = mid;
            }else if(valid == -1) l = mid + 1;
            else r = mid - 1;
        }
        l = 1, r = n;
        while (l <= r) {
            int mid = (l + r) / 2;
            int valid = check(mid, x);
            if (valid == 0) {
                l = mid + 1;
                y = mid;
            }else if(valid == -1) l = mid + 1;
            else r = mid - 1;
        }
        cout << ((xx != -1 && y != -1) ? getmin(xx, y) : -1) << '\n';
        
    }
}
int main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();
 
}
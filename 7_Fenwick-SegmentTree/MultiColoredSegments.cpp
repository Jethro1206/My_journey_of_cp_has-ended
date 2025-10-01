//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,no-stack-protector")
#pragma GCC target("sse4,avx2,fma")
using namespace std;

const int N = 2e5 + 10;

int t, n, color = 0, tree[N * 4], lazy[N * 4], m, ans[N];
bool mark[N];
unordered_map<int, int> cp, notcp, cpcolor;

struct pt{
    int l, r, c;
};
pt a[N];
vector<tuple<int, int, int>> s[N];
vector<int> tt, v;

template <typename T> inline void read (T &x) {
    bool b = 0;
    char c;
    while (!isdigit (c = getchar()) && c != '-');
    if (c == '-') {
        c = getchar();
        b = 1;
    }
    x = c - 48;
    while (isdigit(c = getchar())) {
        x = (x << 3) + (x << 1) + (c - 48);
    }
    if (b) {
        x=-x;
    }
}

void up(int id, int l, int r) {
    if(lazy[id]) {
        tree[id] += lazy[id];
        if (l != r) {
            lazy[id * 2] += lazy[id];
            lazy[id * 2 + 1] += lazy[id];
        }
        lazy[id] = 0;
    }
}
void update(int id, int l, int r, int u, int v, int val) {
    up(id, l, r);
    if (u > r || v < l) return;
    if (l >= u && r <= v) {
        lazy[id] += val;
        up(id, l, r);
        return;
    }
    int mid = (l + r) / 2;
    update(id * 2, l, mid, u, v, val);
    update(id * 2 + 1, mid + 1, r, u, v, val);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}
int get(int id, int l, int r, int u, int v) {
    up(id, l, r);
    if (u > r || v < l) return 0;
    if (l >= u && r <= v) return tree[id];
    int mid = (l + r) / 2;
    return max(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));
}
void ReadInput() {
    read(n);
    for (int i = 1; i <= n; ++i) {
        read(a[i].l); read(a[i].r); read(a[i].c);
        tt.push_back(a[i].l);
        tt.push_back(a[i].r);
        v.push_back(a[i].c);
    }
}
void solve() {
    sort(tt.begin(), tt.end());
    tt.resize(distance(tt.begin(),unique(tt.begin(),tt.end()))); 

    for (int i = 0; i < tt.size(); ++i) {
        cp[tt[i]] = i + 1;
        notcp[i + 1] = tt[i];
    }

    sort(v.begin(), v.end());
    v.resize(distance(v.begin(),unique(v.begin(),v.end()))); 

    for (int i = 0; i < v.size(); ++i) {
        cpcolor[v[i]] = i + 1;
    }
    m = tt.size();
    for (int i = 0; i <= m * 4; ++i) {
        lazy[i] = tree[i] = 0;
    }
    for (int i = 1; i <= n; ++i) {
        update(1, 1, m, cp[a[i].l], cp[a[i].r], 1);
        s[cpcolor[a[i].c]].push_back({cp[a[i].l], cp[a[i].r], i});
        if (!mark[cpcolor[a[i].c]]) color++;
        mark[cpcolor[a[i].c]] = true;
    }
    int i = 1;
    while (i <= color) {
        for (auto [x, y, z] : s[i]) {
            update(1, 1, m, x, y, -1);
        }

        for (auto [x, y, z] : s[i]) {
            int t = get(1, 1, m, x, y);
            if (t > 0) ans[z] = 0;
            else {
                int l = y + 1, r = m, res1 = 0, res2 = 0;
                while(l <= r) {
                    int mid = (l + r) / 2, p = get(1, 1, m, x, mid);
                    if (p <= 0) {
                        l = mid + 1;
                    }
                    else {
                        res1 = mid;
                        r = mid - 1;
                    }
                }
                
                l = 1; r = x - 1;
                while(l <= r) {
                    int mid = (l + r) / 2, p = get(1, 1, m, mid, y);
                    if (p <= 0) {
                        r = mid - 1;
                    }
                    else {
                        res2 = mid;
                        l = mid + 1;
                    }
                }
                if (res1 && res2) {
                    ans[z] = min(notcp[res1] - notcp[y], notcp[x] - notcp[res2]);
                }else if(res1) ans[z] = notcp[res1] - notcp[y];
                else if(res2) ans[z] = notcp[x] - notcp[res2];

            }
        }

        for (auto [x, y, z] : s[i]) {
            update(1, 1, m, x, y, 1);
        }
        
        ++i;
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans[i] <<" ";
    }
    cout << '\n';
    
    for (int i = 1; i <= n; ++i) {
        tt.clear();
        s[i].clear();
        ans[i] = 0;
        mark[i] = 0;
    }
    cp.clear();
    notcp.clear();
    cpcolor.clear();

    
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    read(t);
    while (t--) {ReadInput(); solve();}

}

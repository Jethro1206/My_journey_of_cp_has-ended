//Writed by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;

int m, n, id[N], dp[N], cnt = 0, s[N], res[N];
vector<int> b;
pair<int, int> tree[N * 4], outp[N];
priority_queue<int> pq;

struct pt {
    int s, f, i;
    
    bool operator<(const pt &other) {
        return (s < other.s || (s == other.s && f < other.f));
    }
};
pt a[N];

void build(int id, int l, int r) {
    if(l == r) {
        tree[id] = {a[l].s, l};
        return;
    }
    int mid = (l+r)/2;

    build(id * 2, l , mid);
    build(id * 2 + 1, mid + 1, r);

    tree[id] = max(tree[id*2], tree[id*2+1]);
}
void update(int p, int val, int id = 1, int l = 1, int r = n) {
    if(p > r || p < l) return;

    if(l >= p && r <= p) { 
        tree[id].first = val;
        return; 
    }

    int mid = (l + r) / 2;

    update(p, val, id * 2, l, mid);
    update(p, val,  id * 2 + 1, mid + 1, r);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

pair<int, int> get(int id, int l, int r, int u, int v) {    
    // push(id, l, r);
    if(u > r || v < l) return {0, 0};
    if(l >= u && r <= v) return tree[id];

    int mid = (l+r)/2;

    return max(get(id * 2, l, mid, u, v), get(id * 2 + 1, mid + 1, r, u, v));
}

void ReadInput() {
    cin >> m >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].f >> a[i].s;
        a[i].i = i;
        b.push_back(a[i].s);
    }
}
void solve() {
    build(1, 1, n);
    sort(a + 1, a + n + 1);
    sort(b.begin(), b.end());
    
    vector<int> dp(n + 1, 0);

    // // update(2, 1);
    for(int i = 1; i <= n; ++i) {
        int t = upper_bound(b.begin(), b.end(), a[i].f) - b.begin() + 1;
        --t;
        if(t == 0) {
            id[i] = ++cnt;
            dp[i] = 1;
            update(i, 1);
            // cout << get(1, 1, n, 1, 1).first << '\n';
            continue;
        }
        pair<int, int> v = get(1, 1, n, 1, t);
        
        // cout <<i <<" "<< t <<" " << v.second << '\n';
        dp[i] = dp[v.second] + 1;
        id[i] = id[v.second];
        update(i, dp[i]);
    }

    for(int i = 1; i <= n; ++i) {
        s[id[i]]++;
    }

    for(int i = 1; i <= n; ++i) {
        outp[i] = {s[id[i]], id[i]};
    }

    sort(outp + 1, outp + n + 1);

    for(int i = 1; i <= n; ++i) {
        if(id[i] > m) {
            res[a[i].i] = 0;
            continue;
        }
        res[a[i].i] = id[i];
    }

    for(int i = 1; i <= n; ++i) {
        cout << res[i] << " ";
    }

}



int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}         
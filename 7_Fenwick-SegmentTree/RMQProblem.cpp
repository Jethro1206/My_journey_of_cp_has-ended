//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

int n, k, q, m, minn = 2e9;
int b[N], compress[N], f[N][25];
int Log[N], tree[N * 4], lazy[N * 4];

struct state {
    int type, l, r, x;
};
state qe[N];

map<int, int> com;

int getminn(int l, int r) {

    int k = Log[r - l + 1];
    return min(f[l][k], f[r - (1 << k) + 1][k]);
}
int change(int x, int y) {
    if (y - x + 1 >= n) 
        return f[1][Log[n]];

    int l = (x - 1) % n + 1, r = (y - 1) % n + 1;
    if (l <= r) return getminn((x - 1) % n + 1, (y - 1) % n + 1);
        
    return min(getminn((x - 1) % n + 1, n), getminn(1, (y - 1) % n + 1));
        
    
}

void spare_table() {
    for (int i = 2; i <= n; ++i) 
        Log[i] = Log[i / 2] + 1;
    
    for (int j = 1; j <= Log[n]; ++j) {
        for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
            f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        }
    }
}

void push(int id, int l, int r) {
    if (lazy[id] != 0) {
        tree[id] = lazy[id];
        if (l != r) {
            lazy[id * 2] = lazy[id];
            lazy[id * 2 + 1] = lazy[id];
        }

        lazy[id] = 0;
    }
}
void update(int u, int v, int val, int id = 1, int l = 1, int r = m) {
    push(id, l, r);
    if (u > r || v < l) return;
    if (l >= u && r <= v) {
        lazy[id] = val;
        push(id, l, r);
        return;
    }

    int mid = (l + r) / 2;

    update(u, v, val, id * 2, l, mid);
    update(u, v, val, id * 2 + 1, mid + 1, r);

    tree[id] = min(tree[id * 2], tree[id * 2 + 1]);

}

int get(int u, int v, int id = 1, int l = 1, int r = m) {
    push(id, l, r);
    if (u > r || v < l) return 2e9;
    if (l >= u && r <= v) return tree[id];
    int mid = (l + r) / 2;

    return min(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));


}
void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
        f[i][0] = b[i];
    }

    vector<int> conv;

    cin >> q;
    for (int i = 1; i <= q; ++i) {
        int type, l, r, x;
        
        cin >> type >> l >> r;
        qe[i].type = type;
        qe[i].l = l;
        qe[i].r = r;
        if (type == 1) {
            cin >> x;
            qe[i].x = x;
        }

        conv.push_back(l);
        conv.push_back(r + 1);
        
    }

    sort(conv.begin(), conv.end());
    conv.resize(distance(conv.begin(), unique(conv.begin(), conv.end())));

    for (int i = 0; i < conv.size(); ++i) {
        com[conv[i]] = i + 1;
    }
    
    spare_table();
    m = conv.size();
    for (int i = 0; i <= m * 4; ++i) tree[i] = 2e9;
    for (int i = 1; i < conv.size(); ++i) {
        int value = change(conv[i - 1], conv[i] - 1);
        // cout << conv[i - 1] <<' ' << conv[i] - 1 << ' ' << change(conv[i - 1], conv[i] - 1) << '\n';
        update(i, i, value);
    }

    for (int i = 1; i <= q; ++i) {
        int type, l, r, x;
        type = qe[i].type;
        l = qe[i].l;
        r = qe[i].r;
        x = qe[i].x;

        if (type == 1) {
            update(com[l], com[r + 1] - 1, x);
        }else cout << get(com[l], com[r + 1] - 1) << '\n';

    //  cout << type <<' ' << com[l] <<' ' << com[r + 1] - 1 << '\n';

    }
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    solve();

}

//1 2
//


//1 2 3 4 5
// 2 3\

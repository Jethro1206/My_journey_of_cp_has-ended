//Writed by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int n, dp[N], maxx = 0, res = 0;
struct pt{
    int l, r;
};
pt a[N];
vector<int> tree;

bool cmp(pt U, pt V) {
    return (U.r < V.r ||(U.r == V.r && U.l > V.l));
}

void update(int p, int val, int id = 1, int l = 1, int r = maxx) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] = val;
        return;
    }

    int mid = (l + r) / 2;

    update(p, val, id * 2, l, mid);
    update(p, val, id * 2 + 1, mid + 1, r);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

int get(int u, int v, int id = 1, int l = 1, int r = maxx) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id];

    int mid = (l + r) / 2;

    return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
void ReadInput() {
    cin >> n;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i].l >> a[i].r;
        maxx = max(maxx, a[i].l);
    }
}
void solve() {
    sort(a + 1, a + n + 1, cmp);
    tree.resize(maxx * 4 + 1, 0);

    for(int i = 1; i <= n; ++i) {
        dp[i] = get(a[i].l, maxx) + 1;
        res = max(res, dp[i]);
        update(a[i].l, dp[i]);
    }

    cout << res;

}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("PBCSEQ.inp", "r", stdin);
    freopen("PBCSEQ.out", "w", stdout);
    ReadInput();
    solve();

}

/*
    1 4 1
    3 5 1
    2 5 2
    1 5 3
    1 6 4
    1 7


    1 7 
    5 7 2
    6 7 1 1 6 \ 2 5 \ 3 4
    1 6 3
    2 5 2
    1 4 2
    3 4 1


    dp[1] = 1;
    dp[2] = 2;

    dp[3] = 3
*/
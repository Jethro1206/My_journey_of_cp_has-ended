
//Writed by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
int n, a[N], lef[N], righ[N], res = 0;
vector<int> tree;
map<int, vector<int>> M;

void change(int p, int val, int id = 1, int l = 1, int r = n) {
    if(p > r || p < l) return;
    if(l == r) {
        tree[id] = val;
        return;
    }

    int mid = (l + r) / 2;

    change(p, val, id * 2, l, mid);
    change(p, val, id * 2 + 1, mid + 1, r);

    tree[id] = max(tree[id * 2], tree[id * 2 + 1]);
}

int get(int u, int v, int id = 1, int l = 1, int r = n) {
    if(u > r || v < l) return 0;
    if(l >= u && r <= v) return tree[id];
    
    int mid = (l + r) / 2;

    return max(get(u, v, id * 2, l, mid), get(u, v, id * 2 + 1, mid + 1, r));
}
void ReadInput() {
    cin >> n;
    for(int i = 1, x; i <= n; ++i) {
        cin >> x;
        M[x].push_back(i);
    }
}
void solve() {
    tree.resize(n * 4 + 1, 0);

    int cnt = 0;
    for(auto e : M) {
        ++cnt;
        for(int it : e.second) {
            a[it] = cnt;
        }
    }

    for(int i = 1; i <= n; ++i) {
        cout << a[i] <<" ";
    }
    cout << '\n';

    for(int i = 1; i <= n; ++i) {
        int t = get(a[i] + 1, n) + 1;
        res = max(res, t);
        
        change(a[i], t);
    }

    cout << res;
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
    
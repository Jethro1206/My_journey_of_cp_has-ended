    //Write by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
int  n, a[N], q, pos[N * 4];

void add() {
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    
}
void update(int id, int l, int r, int i) {
    if(l == r) {
        pos[id]++;
        return;
    }

    int mid = (l + r) / 2;

    if(mid >= i) {
        update(id * 2, l, mid, i);
    }else {
        update(id * 2 + 1, mid + 1, r, i);
    }
    
    pos[id] = pos[id * 2 + 1] + pos[id * 2];
}
void remove(int id, int l, int r, int k) {
    if(l == r) {
        pos[id]--;
        return;
    }

    int mid = (l + r) / 2;

    if(pos[id * 2] >= k) {
        remove(id * 2, l, mid, k);
// 10 3 7
    }else {
        remove(id * 2 + 1, mid + 1, r, k - pos[id * 2]);       
    }
    
    pos[id] = pos[id * 2 + 1] + pos[id * 2];
}
int get(int id, int l, int r) {
    if(l == r) {
        return l;
    }

    int mid = (l + r) / 2;

    if(pos[id * 2]) {
        return get(id * 2, l, mid);
    }else if(pos[id * 2 + 1]) {
        return get(id * 2 + 1, mid + 1, r);
    }
    return 0;
    
}
void solve() {
    for(int i = 1; i <= n; ++i) {
        update(1, 1, n, a[i]);
    }
    
    for(int i = 1; i <= q; ++i) {
        int k;
        cin >> k;
        if(k >= 0) {
            update(1, 1, n, k);
        }else {
            remove(1, 1, n, -k);
        }
    }

    cout << get(1, 1, n);
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    add();
    solve();
}
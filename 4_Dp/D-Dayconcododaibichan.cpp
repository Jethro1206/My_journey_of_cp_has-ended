//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<int, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 1e6 + 10;
ll n, q, a[N], s[N], Log[N], rmq[N][30]; 
#define MAX_SUM(x, y) (s[x] > s[y] ? (x) : (y))
void xk(){
    fo(i, 1, n){
        s[i] = s[i-1] + a[i];
        // cout << s[i] <<" ";
    }
    fo(i, 1, n){
        Log[i] = Log[i>>1] + 1;
    }
    fo(i,1,n){
        rmq[i][0] = i;
    }
    fo(j, 1, 19) 
        fo(i, 1, n - (1<<j) + 1) rmq[i][j] = MAX_SUM(rmq[i][j - 1], rmq[i + (1<<(j - 1))][j - 1]);
}
int getmin(int l, int r){
    int k =31 - __builtin_clz(r - l + 1);
    return MAX_SUM(rmq[l][k], rmq[r - (1<<k) + 1][k]);
}
void add() {
    cin >> n >> q;

    fo(i, 1, n) {
        cin >> a[i];
    }   


}
void uery(int l, int r){
    ll res = s[l];
    int pos1 = 1, pos2 = l;
    fo(i, 1, n){
        ll minR = i + l -1;
        if(minR > n) break;
        ll maxR = min((ll)n, (ll)i+r-1);
        ll rr = getmin(minR, maxR);
        if(res < s[rr] - s[i-1]){
            res = s[rr]- s[i-1];
            pos1 = i;
            pos2 = rr;
 
        }
    }
    cout << res << '\n';
    cout << pos1  <<" "<< pos2 << '\n';
}

void solve() {
    xk();
    while(q--){
        int x, y;
        cin >> x >> y;
        
        uery(x,y);
    }
}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("D1.inp","r",stdin);
    //freopen("D1.out","w",stdout);
    add();
    solve();
}
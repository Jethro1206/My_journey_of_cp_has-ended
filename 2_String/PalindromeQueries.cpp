//Writed by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;
 
#define int long long
 
const int N = 2e5 + 10;
 
int n, m, POW[N], base = 31, mod = 1000000007;
string s, rev;
struct pt{
    int len, val;
};

int sumhash(int x, int y, int lenn) {
    return ((x * POW[lenn])%mod + y % mod) % mod;
}
struct processing {
    string s;
    vector<pt> Hash;

    void assg(int n, string t) {
        Hash.resize(n * 4 + 1);
        s = t;
    }
    void build(int id = 1, int l = 1, int r = n) {
        if(l == r) {
            Hash[id].val = s[l] - 'a' + 1;
            Hash[id].len = 1;
            return;
        }
    
        int mid = (l + r) / 2;
        
        build(id * 2, l, mid);
        build(id * 2 + 1, mid + 1, r);
        
        Hash[id].val = sumhash(Hash[id * 2].val, Hash[id * 2 + 1].val, Hash[id * 2 + 1].len);
        Hash[id].len = Hash[id * 2].len + Hash[id * 2 + 1].len;
    }
    void update(int p, char x, int id = 1, int l = 1, int r = n) {
        if(p > r || p < l) return;
        if(l == r) {
            Hash[id].val = x - 'a' + 1;
            Hash[id].len = 1;
            return;
        }
    
        int mid = (l + r) / 2;
    
        update(p, x, id * 2, l, mid);
        update(p, x, id * 2 + 1, mid + 1, r);
    
        Hash[id].val = sumhash(Hash[id * 2].val, Hash[id * 2 + 1].val, Hash[id * 2 + 1].len);
        Hash[id].len = Hash[id * 2].len + Hash[id * 2 + 1].len;
    }
    pair<int, int> get(int u, int v, int id = 1, int l = 1, int r = n) {
        if(u > r || v < l) return {0, 0};
        if(l >= u && r <= v) return {Hash[id].val, Hash[id].len};
    
        int mid = (l + r) / 2;
        pair<int, int> ta = get(u, v, id * 2, l, mid), tb = get(u, v, id * 2 + 1, mid + 1, r);
    
        return {sumhash(ta.first, tb.first, tb.second), ta.second + tb.second};
        
    }
};
processing bs, rs;

bool IsPrime(int a, int b) {
    int l = bs.get(a, b).first, r = rs.get(n - b + 1, n - a + 1).first;
    return (l == r);
}
 
void ReadInput() {
    cin >> n >> m;
    cin >> s;
    rev = s;
    reverse(rev.begin(), rev.end());
    rev = " " + rev;
    s = " " + s;
}
void solve() {
    POW[0] = 1;
    for(int i = 1; i <= n; ++i) {
        POW[i] = (POW[i - 1] * base) % mod;
    }
    bs.assg(n, s);
    bs.build();
    rs.assg(n, rev);
    rs.build();

    while(m--) {
        int type, l, r;
        char x;
 
        cin >> type;
        if(type == 2) {
            cin >> l >> r;
            IsPrime(l, r) == 1 ? cout << "YES" << '\n' : cout << "NO" << '\n';
        }else {
            cin >> l >> x;
            bs.update(l, x);
            rs.update(n - l + 1, x);
        }
    }
}
int32_t main() {
 
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();
 
}
 
 

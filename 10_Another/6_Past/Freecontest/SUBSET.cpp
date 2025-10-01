#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define pb push_back
#define foru(i,a,b) for(int i = a; i <= b; i++)
#define ford(i,a,b) for(int i = a; i >= b; i--)
#define fi first
#define se second

typedef pair<int,int> ii;
typedef vector<ii> vii;

const int maxn = 1e5 + 7;
const int oo = 1e9 + 7;

void init() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    cout.tie(NULL);
}

int n, s;
int a[maxn], d[maxn];
int main() {
    init();
    cin >> n >> s;
    for(int i = 1; i <= n; i++) cin >> a[i];

    int l = 1, res = INT_MAX;
    for(int r = 1; r <= n; r++) {
        for(int j = s; j >= a[r]; j--) {
            d[j] = max(d[j], d[j - a[r]]);
        }
        d[a[r]] = r;
        if(d[s] >= l) {
            res = min(res, r - d[s] + 1);
            l = d[s] + 1;
        }
    }
    if(res == INT_MAX) res = -1;
    cout << res;
}

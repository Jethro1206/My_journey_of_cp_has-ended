//Write by Jethro_
//------------------------
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll, int>
#define fi first
#define se second
#define fo(a ,c, b) for(int a = c; a <= b; ++a)

const int N = 505;
ll n, m, dp[N][N];
ll sum = 0;
vector<int> a[N];
void add() {
    cin >> n >> m;
    priority_queue<int, vector<int>, greater<int>>q;
    fo(i, 1, n) {
        vector<ll>t;
        fo(j, 1, m) {
            ll x;
            cin >> x;
            a[i].push_back(x);
        }
        sort(a[i].begin(), a[i].end());
        
    }
    fo(i, 1, n) {
        fo(j, 0 , m-1){
            q.push(a[i][j] + (j+1)*(j+1) - j*j);
        }
        sum+=q.top();
        q.pop();
    }


}
void solve() {
    cout << sum;

}

int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("pie.inp","r",stdin);
    freopen("pie.out","w",stdout);
    add();
    solve();
}
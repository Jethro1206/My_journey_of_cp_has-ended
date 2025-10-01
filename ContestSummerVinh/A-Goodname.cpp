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
set<char> s;
ll n, k, res = 0, M[N];
string ss;
deque<int>dq;

void add() {
    cin >> n >> k;
    cin >> ss;
    ss = " " + ss;

}
bool check(){
    int cnt = 0;
    fo(i,0,25){
        if(M[i]) cnt++;
    }
    if(cnt>=k) return true;
    else{
        return false;
    }
}
void solve() {
    if(k == 1) {
        cout << n*(n-1)/2 + n;
        return;
    }
    ll temp = 1, d1 = 0, real = 0;
    fo(i, 1, n) {
        
        M[ss[i] - 'a']++;
        
        while(check() == true && temp < i){
            M[ss[temp] - 'a']--;
            temp++;
        }
        res+=temp-1;
        
    }

    cout << res;
}
int main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("drx02t1.inp","r",stdin);
    freopen("drx02t1.out","w",stdout);
    add();
    solve();
}
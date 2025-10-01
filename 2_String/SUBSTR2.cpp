#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;
const int base = 311;
const long long all = 1e9 + 7;
#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

ll n, k, hashS[N][3], POW[N][3], MOD[3] = {(ll)1e9+2277, (ll)1e9 +5277, (ll)1e9 + 8277};
string s;
unordered_map<ll,ll>M;

ll gethash(ll x, ll y, ll j){
    return (hashS[y][j] - hashS[x-1][j] * POW[y-x+1][j] + MOD[j] * MOD[j]) % MOD[j];
}

bool check(ll x){
    bool res = true;
    fo(j,0,2){
        bool cur  = false;
        M.clear();
        fo(i,1,n-x+1){
            ll temp = gethash(i,i+x-1,j);
            if(M[temp]==1){
                cur = true;
                break;
            }
            M[temp]++;
        }
        res = min(res,cur);
    }
    return res;
}
void solve(){
    s = " " + s;
    POW[0][0] = POW[0][1] = POW[0][2] = 1;

    fo(i,1,n){
        fo(j,0,2){
            POW[i][j] = (POW[i-1][j]*base) % MOD[j];
        }
    }
    
    fo(i,1,n){
        fo(j,0,2){
            hashS[i][j] = (hashS[i-1][j]*base + s[i]-'a')%MOD[j];
        }
    }
    ll l = 1, r = n, pos = 0;
    while(l <= r){
        int mid = (l+r)/2;
        if(check(mid)){
            pos = mid;
           l = mid + 1;
        }else{
           r = mid - 1;
        }
    }
    cout << pos;
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("substr2.inp","r",stdin);
    freopen("substr2.out","w",stdout);
    cin >> n >> s;

    solve();

}
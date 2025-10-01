#include <bits/stdc++.h>
using namespace std;

const int N = 1e6 + 10;

#define ll long long
const ll base = 1000000003;
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

string s, t;

ll hashS[N], POW[N], hashT, res = 0;

ll gethash(ll x, ll y){
    return (hashS[y] - hashS[x-1] * POW[y-x+1] + base * base)%base;
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    
    cin >> s >> t;
    ll m = s.size(), n = t.size();
    s = " " + s;
    t = " " + t;
    hashS[0] = 0;
    POW[0] = 1;
    fo(i,1,m){
        POW[i] = (POW[i-1]*31)%base;
        // cout << POW[i] << " ";
    }
    // cout << '\n';
    fo(i,1,m){
        hashS[i] = ( hashS[i-1]*31 + s[i]-'a' +1)%base;
        // cout << hashS[i] << " ";
    }
    fo(i,1,n){
        hashT = (hashT * 31 + t[i]-'a'+1)%base;
    }
    fo(i,1,m-n+1){
        if(hashT == gethash(i,i+n-1)){
            res++;
        }
    }

    cout << res;

}
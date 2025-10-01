#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;
const long long base = 1000000003;
#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

ll n, k, hashS[N], POW[N];
string s;
ll gethash(ll x, ll y){
    return (hashS[y] - hashS[x-1] * POW[y-x+1] + base * base)%base;
}
bool check(ll x){
    ll cnt = 1;
    vector<int>a;
    fo(i,1,n-x+1){
        a.push_back(gethash(i,i+x-1));
    }
    sort(a.begin(),a.end());
    for(int i = 1; i < a.size(); i++){
        if(a[i] == a[i-1]) {
            ++cnt;
        }else{
            cnt = 1;
        }
            if(cnt >= k) return true;
    }
    if(cnt == k) return true;
    return false;
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("DTKSUB.inp","r",stdin);
    freopen("DTKSUB.out","w",stdout);
    cin >> n >> k;
    cin >> s;
    s = " " + s;
    hashS[0] = 0;
    POW[0] = 1;
    fo(i,1,n){
        POW[i] = (POW[i-1]*26)%base;
    }
    fo(i,1,n){
        hashS[i] = (hashS[i-1]*26 + s[i] -'a')%base;
    }
    ll l = 1, r = n, pos = 0;
    while(l <= r){
        int mid = (l+r)/2;
        if(check(mid)){
            pos = mid;
           l = mid + 1;
        }else{
           r = mid -1;
        }
    }
    cout << pos;

}
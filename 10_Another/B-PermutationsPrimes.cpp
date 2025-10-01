#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

//Hash:
const int N = 1e6 + 10;
const int base = 311;

//Init:
ll t = 1, n, cnt =4;
unordered_map<ll,ll>M;
bool check(ll x){
    if(x<2) return false;
    for(int i = 2; i <= sqrt(n); i++){
        if(n%i==0) return false;
    }
    return true;
}
bool cmp(ll a,ll b){
    return(!check(a)&&check(b));
}


int32_t main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    //freopen("B-PermutationsPrimes.inp","r",stdin);
    //freopen("B-PermutationsPrimes.out","w",stdout);
    cin >> t;
    while(t--){
        cin >> n;
        vector<ll>s(n);
        s[0] =  2; s[n-1] = 3; s[n/2] = 1;
        cnt = 4;
        fo(i,1,n-2){
            if(i==n/2) continue;
            s[i] = cnt++;
        }
        fo(i,0,n-1){
            cout << s[i] << " ";
        }
        cout << '\n';

    }

}
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;
const long long base = 1000000003;
#define ll long long
#define ii pair<ll,ll>
#define fo(a,c,b) for(int a = c;a<=b;a++)

ll hashS[N], n, POW[N], hashTemp[N], t;
string s, temp;
ll gethash(ll x, ll y){
    return (hashS[y] - hashS[x-1] * POW[y-x+1] + base * base)%base;
}
ll gethash2(ll x, ll y){
    return (hashTemp[y] - hashTemp[x-1] * POW[y-x+1] + base * base)%base;
}
bool check(ll x){
    fo(i,1,n-x+1){
        ll p = gethash(i,i+x-1); // l = i, r = i + x -1;
        ll y = gethash2(n-(i+x-1)+1,n-i+1);
        if(p == y) return true;
    }
    return false;
    //    1 2 3 4 5 6 7 8 9 10 11 12
    //    12 11 10 9 8 7 6 5 4 3 2 1
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("STRPALIN.inp","r",stdin);
    freopen("STRPALIN.out","w",stdout);
    cin >> s >> t;
    n = s.size();
    temp = s;
    reverse(temp.begin(),temp.end());
    temp = " " +temp;
    // cout << temp << '\n';
    /*
    mahfsosfhamh
    hmahfsosfham
    */
    s = " " + s;
    hashS[0] = 0;
    hashTemp[0]= 0;
    POW[0] = 1;
    fo(i,1,n){
        POW[i] = (POW[i-1]*31)%base;
    }
    fo(i,1,n){
        hashS[i] = (hashS[i-1]*31 + s[i] -'a' + 1)%base;
        // cout << hashS[i] << " ";
    }
    for(int i = 1; i <= n; i++){
        hashTemp[i] = (hashTemp[i-1]*31 + temp[i] -'a' + 1)%base;
        // cout << hashTemp[i] << " ";
    }
    while(t--){
        ll l,r;
        cin >> l >> r;
        if(gethash(l,r) == gethash2(n-r+1,n-l+1)){
            cout<<1<<'\n';
        }else{
            cout<<-1<<'\n';
        }
    }


}
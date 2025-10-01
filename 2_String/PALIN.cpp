//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;
const long long mod = 1e9 + 3;

long long hashS[N], n, POW[N], hashTemp[N];
string s, temp;
long long gethash(long long x, long long y){
    return (hashS[y] - hashS[x-1] * POW[y-x+1] + mod * mod)%mod;
}
long long gethash2(long long x, long long y){
    return (hashTemp[y] - hashTemp[x-1] * POW[y-x+1] + mod * mod)%mod;
}
bool check(long long x){
    for (int i = 1; i <= n - x + 1; ++i) {
        long long p = gethash(i,i+x-1); 
        long long y = gethash2(n-(i+x-1)+1, n-i+1);
        if(p == y) return true;
    }
    return false;
}
void ReadInput() {
    cin >> s;
    n = s.size();
    temp = s;
    reverse(temp.begin(),temp.end());
    temp = " " +temp;
    s = " " + s;
}
void solve() {
    hashS[0] = 0;
    hashTemp[0]= 0;
    POW[0] = 1;

    for (int i = 1; i <= n; ++i){
        POW[i] = (POW[i-1] * 31) % mod;
        hashS[i] = (hashS[i-1] * 31 + s[i] -'a' + 1) % mod;
        hashTemp[i] = (hashTemp[i-1] * 31 + temp[i] -'a' + 1) % mod;
    }

    long long l = 1, r = n, ans = 1, temp = 0;
    temp = n;
    if (temp%2==0) --temp;
    if (temp%2){
        l = 1, r = temp;
        while(l < r){ 
            int mid =(l+r)/2;
            if (mid%2==0) mid++;
            if (check(mid)==true){
                ans = mid;
                l = mid;
            }else{
                r = mid - 2;
            }
        }
    }
    l = 0, r = n - n%2; 
    while (l < r){ 
        int mid =(l+r)/2;
        if (mid%2) mid++;
        if (check(mid)==true){
            l = mid;
        }else{
            r = mid - 2;
        }
    }
    if(l == 0) l = 1;
    cout<<max(l,ans);
}
int main(){

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();


}
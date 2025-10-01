//Written by: Jethro_
//----------------------
#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N=1e6+9;

int n,k,a[N],sum;

bool check(int x){
    int s = 0, d = 0;
    for (int i = 1; i <= n; ++i) {
        if (a[i] > x) return false;
 
        if (s + a[i] > x){
            d++;
            s = a[i];
        }else{
            s += a[i];
        }
    }
    if (s > 0) d++;
    return d <= k;
}
void ReadInput() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
    }
}
void solve(){
    int l = 0, r = sum,res = 0;
    while (l <= r){
        int mid = (l + r) / 2;
        if (check(mid)){
            res = mid;  
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    cout << res;
 
}
int32_t main() {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    ReadInput();
    solve();

}
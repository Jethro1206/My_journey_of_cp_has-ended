#include<bits/stdc++.h>
#define ll long long 
const int N = 1e6+9;
using namespace std;
ll s, sum = 0, ans = 0, n, a[N], k, h;

int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
 //  freopen("LYCHEE.inp","r",stdin);
 //  freopen("LYCHEE.out","w",stdout);
    cin >> n >> k >> h;    
    s = h*2/k+1;
    ll j=1,x=1;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum += a[i];
        if(i-j+1 > s){
            sum-=a[i-s];
            j++;
        }
        ans = max(ans, sum);
    }       
    cout<<ans;
}
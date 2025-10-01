#include <bits/stdc++.h>
using namespace std;
long long n,a[1000009],t,minn =LLONG_MAX;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
   freopen("vannghe.INP","r",stdin);
   freopen("vannghe.OUT","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(i+4>n) break;
        minn = min(abs(a[i]-a[i+5-1]),minn);
        
    }
    cout<<minn;

//150 152 155 161 169 170 172
}
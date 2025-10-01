#include <bits/stdc++.h>
using namespace std;
long long n,d=0,f[10000009];
int main(){
    cin>>n;
    f[1] =1;
    f[2] = 1;
    if(n<=2){
        cout<<1;
        return 0;
    }
    for(int i=3;i<=n;i++){
        f[i] = (f[i-1]%1000000007 + f[i-2]%1000000007)%1000000007;
    }
    cout<<f[n];

}
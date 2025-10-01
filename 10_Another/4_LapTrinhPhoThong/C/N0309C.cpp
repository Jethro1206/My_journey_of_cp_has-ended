#include <bits/stdc++.h>
using namespace std;
long long f[1000009],n,mod = 1e9 + 7;
long long nhan(long long a,long long b,long long M){
    if(b==0) return 0;
    long long  half = nhan(a,b/2,M)%M;
    if(b%2==0){
        return (half+half)%M;
    }
    else{
        return ((half+half)%M + a%M)%M;
    }

}
int main ()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    f[1]=1;
    f[2]=1;
    for (int i=3;i<=n;i++)
    {
         f[i]=  (nhan(f[i-1],3,mod) - f[i-2]%mod)%mod;
    }
    cout<<f[n];
}

#include <bits/stdc++.h>

long long gt(long long n){
    if(n==1) return 1;
    else return n*gt(n-1);
}
using namespace std;

long long n,k=2,s=0,p=0,mod = 1e9+7;
int main()
{
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    freopen("COUPLE.inp","r",stdin);
    freopen("COUPLE.out","w",stdout);
    cin>>n;
    if(n==2) {
        cout<<2;
        return 0;
    }
    while(k<=n){
        p = (gt(n)/(gt(n-k)*gt(k)) * gt(k)/(pow(2,k/2)) * gt(k)/(pow(2,k/2)));
        p/= (gt(k/2) * gt(k/2));
        p%=mod;
        s+= p;
        k+=2;
        
    }
    cout<<s+1;
}

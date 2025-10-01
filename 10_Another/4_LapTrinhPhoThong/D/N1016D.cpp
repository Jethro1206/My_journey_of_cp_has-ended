#include <bits/stdc++.h>
using namespace std;
long long mod = 1e18;
long long lcm(long long a, long long b){
    return ((a*b)/(__gcd(a,b)));
}
long long take(long long n){
    long long s=0;
    while(n%10==0){
        n/=10;
    }
    return n%10;
}
long long n,a[1000009],temp,x;
int main(){
    temp = lcm(1,2);

    for(int i=3;i<=1e6;i++){
        temp = (lcm(i,temp));
        temp%=mod;
        a[i] = temp%mod;
    }
    while(cin>>x){
        if(x==1){
            cout<<1<<'\n';
            continue;
        }
        if(x==2){
            cout<<2<<'\n';
            continue;
        }
        cout<<a[x]<<'\n';
    }

}
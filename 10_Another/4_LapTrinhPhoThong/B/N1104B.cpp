#include <bits/stdc++.h>
using namespace std;
long long slcs(long long n){
    long long d=0;
    while(n!=0){
        n/=10;
        d++;
    }
    return d;
}
long long n,a[100000009];
long long  kiemtra[100000009],d1=0;
void hoanvi(long long x, long long k){ 
    for(int i=1;i<=9;i++){
        if(kiemtra[i]!=1){
            a[x] = i;
            kiemtra[i] = 1;
            if(x==k&&d1==0){
                long long s=0;
                for(int i=1;i<=k;i++){
                    s = s*10 + a[i];
                }
                if(s>=n){
                    cout<<s;
                    d1=1;
                    
                }
            }else{
                hoanvi(x+1,k);
            }
                kiemtra[i] = 0;
        }
    }
}
int main(){
    while(cin>>n){
        if(n>=1e9) cout<<0<<'\n';
        long long p =slcs(n);
        for(int i=p; ;i++){
            hoanvi(1,i);
            if(d1==1){
                break;
            }
        }
        d1 = 0;
    }
}

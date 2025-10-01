#include <bits/stdc++.h>
using namespace std;
long long k=0;
long long chuyen(long long s){
    long long d=0;
    while(s!=0){
        d+=s%10;
        s/=10;
    }
    return d;
    
}
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    long long n,d=0;
    cin>>n;
    if(n<=10){
        cout<<0;
        return 0;
    }
    for(int i=n-1;i>10;i--){
        if(snt(chuyen(i))==true&&snt(i)==true){
            cout<<i<<'\n';
            d = 1;
        }
    }
    cout<<d;
    
    
}
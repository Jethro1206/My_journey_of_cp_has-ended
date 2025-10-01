#include <bits/stdc++.h>
using namespace std;
long long tongchuso(long long n){
    long long du,s=0;
    while(n!=0){
        du = n%10;
        s+=du;
        n/=10;
    }
    return s;
}

bool kiemtrant(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}

long long n;
int main(){
    cin>>n;
    if(kiemtrant(tongchuso(n))==true) {
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}
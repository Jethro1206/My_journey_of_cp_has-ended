#include <bits/stdc++.h>
using namespace std;
long long tongts(long long n){
    long long du,s=0;
    while(n!=0){
        du = n%10;
        s+=du;
        n/=10;
    }
    return s;
}
int main(){
    long long n;
    cin>>n;
    cout<<tongts(n);
}
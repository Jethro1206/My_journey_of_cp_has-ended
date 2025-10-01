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


long long a,b;
int main(){
    cin>>a>>b;
    cout<<tongchuso(a)+tongchuso(b);
}
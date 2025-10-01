#include <bits/stdc++.h>
using namespace std;
long long n,a[10000009],i=2,d=0;
int main(){
    cin>>n;
    while(i<=sqrt(n)){
        while(n%i==0){
            if(i==5){
                d++;
            }
            n/=i;
        }
        i++;
    }
    if(n>1){
        if(n%5==0){
            d++;
        }
    }
    cout<<d;
    
}
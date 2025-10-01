#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
int main(){
    cin>>n;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            d+=i;
            if(n/i!=i) d+=n/i;
        }
    }
    cout<<d;

}
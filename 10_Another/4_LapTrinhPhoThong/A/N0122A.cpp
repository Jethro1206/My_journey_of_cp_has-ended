#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n,d=0;
    cin>>n;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            d++;
            if(n/i!=i) d++;
        }
    }
    cout<<d;
}
#include <bits/stdc++.h>
using namespace std;
long long n,s=0,k;

int main(){
    cin>>n>>k;
    if(n>k) {
        cout<<0;
        return 0;
    }
    if(n>(k/2)){
        cout<<0;
        return 0;
    }
    cout<<n;
    
}
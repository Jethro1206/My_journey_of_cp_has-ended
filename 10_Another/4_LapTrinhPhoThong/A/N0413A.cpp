#include <bits/stdc++.h>
using namespace std;
long long n,s=0;
int findso(long long n){
    long long d=0;
    while(n!=0){
        
        d++;
        n/=10;
    }
    return d;
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a;
        cin>>a;
        if(findso(a)==2) s++;
    }
    cout<<s;
}

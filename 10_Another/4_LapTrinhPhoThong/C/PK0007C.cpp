#include <bits/stdc++.h>
using namespace std;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
   }
   return true;
}
bool check(long long n){
    for(int i=2;i<=sqrt(n);i++){
        
        if(((n/i)*i)==n&&snt(n/i)==true&&snt(i)==true){
            return true;
        }
    }
    return false;
}
long long t;
int main(){
    cin>>t;
    while(t--){
    long long x;
        cin>>x;
        if(check(x)==true){
            cout<<"Yes"<<'\n';
        }else{
            cout<<"No"<<'\n';
        }

    }
}
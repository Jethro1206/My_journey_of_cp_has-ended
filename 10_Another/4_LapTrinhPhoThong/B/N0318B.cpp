#include <bits/stdc++.h>
using namespace std;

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
    if(n%2==0){
        if(kiemtrant(n+3)==false){
            cout<<"NO";
            return 0;
        }
    }
   if(n%2!=0){
        if((n+3)%2!=0){
            cout<<"NO";
            return 0;
        }
    }
    cout<<((2+n)*(((n-2)/3)+1))/2;
}
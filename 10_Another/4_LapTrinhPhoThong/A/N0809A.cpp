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
    if(kiemtrant(n)==true) cout<<"YES";
    else{
        cout<<"NO";
    }
}
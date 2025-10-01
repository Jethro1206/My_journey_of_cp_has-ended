#include <bits/stdc++.h>
using namespace std;
long long n,d=0,k;
bool scp(long long n){
    if(sqrt(n)==(int)sqrt(n)){
        return true;
    }
    return false;
}
int main(){
    while(cin>>n){
        if(scp(n)==true){
            d = 1;
            k = n;
            break;
        }
    }
    if(d==1){
        cout<<k;
    }else{
        cout<<-1;
    }
    
}
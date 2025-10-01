#include <bits/stdc++.h>
using namespace std;
long long n;
bool ktranguyento(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
int demso(long long n){
    long long d=0;
    while(n!=0){
        d++;
        n/=10;
    }
    return d;
}
bool check(long long n){
    if(ktranguyento(n)==true){
        
        long long s=0,k,i=1;
        k = demso(n);
        while(i<=k-1){
            s = n/10;
           if(ktranguyento(s)==false){
                return false;
           }
           n/=10;
           i++;
        }
    }else{
        return false;
    }
    return true;
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    if(check(n)==true) {
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    
}
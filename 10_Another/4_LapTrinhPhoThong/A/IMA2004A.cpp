#include <bits/stdc++.h>
using namespace std;
long long n,k;
long long giaithua(long long n){
    if(n==0) return 1;
    else{
        return n*giaithua(n-1);
    }
}
int main(){
    cin>>k>>n;
    cout<<(giaithua(n))/(giaithua(n-k)*giaithua(k));
}
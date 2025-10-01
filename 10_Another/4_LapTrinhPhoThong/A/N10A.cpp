#include <bits/stdc++.h>
using namespace std;
bool tinh(long long n){
    long long s=0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            s+=i;
            if(n/i!=i) s+=n/i;
        }
    }
    if(s-n==n) return true;
    return false;

}
int main(){
    long long n;
    cin>>n;
    if(tinh(n)==true){
        cout<<"YES";
        return 0;
    }
    cout<<"NO";

}
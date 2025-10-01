#include <bits/stdc++.h>
using namespace std;
long long a,b;
long long tonguoc(long long n){
    long long s=0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            s+=i;
            if(n/i!=i) s+=n/i;
        }
    }
    return s-n;
}
int main(){
    cin>>a>>b;
    if(tonguoc(a)==b&&tonguoc(b)==a){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}





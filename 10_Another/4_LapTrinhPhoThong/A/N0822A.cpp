#include <bits/stdc++.h>
using namespace std;
long long n=0,k;

int main(){
    cin>>k;
    for(int i=1;i<=sqrt(k);i++){
        if(k%i==0){
            n+=i;
            if(k/i!=i) n+=k/i;
        }
    }
    cout<<n;

}
#include <bits/stdc++.h>
using namespace std;
long long spp(long long n){
    long long sum=0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            sum+=i;
            if(n/i!=i) sum+=n/i;
        }
    }
    if(sum-n>n) return true;
    else{
        return false;
    }
}
long long a,b,d=0;
int main(){
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(spp(i)==true) d++;
    }
    cout<<d;

}
#include <bits/stdc++.h>
using namespace std;
long long n,s=0; 
long long nhandoi(long long x) {
    return x*x;
}
long long power(long long a,long long b) {
    if (b == 0) return 1;
    else
        if (b % 2 == 0){
            return nhandoi(pow(a, b/2))%1000000007;
        }
        else{
            return (a%1000000007 * (sqr(pow(a, b/2)))%1000000007)%1000000007;
        }
}
int main(){
   cin>>n;
   for(int i=1;i<=n;i++){
        s = (s%1000000007 + power(i,3)%1000000007)%1000000007;
   }
   cout<<s;
}
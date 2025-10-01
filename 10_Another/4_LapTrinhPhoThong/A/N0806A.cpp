#include <bits/stdc++.h>
using namespace std;
long long bcnn(long long a, long long b){
    return (a*b)/(__gcd(a,b));
}
long long tong(long long n){
    long long s=0;
    while(n!=0){
        s+=n%10;
        n/=10;
    }
    return s;
}
int main(){
    long long a,b;
    cin>>a>>b;
    cout<<bcnn(tong(a),tong(b));

}
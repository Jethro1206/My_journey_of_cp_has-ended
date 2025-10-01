#include <bits/stdc++.h>
using namespace std;
long long a,b;
long long bc(long long a, long long b){
    return (a*b)/(__gcd(a,b));
}
int main(){
    cin>>a>>b;
    cout<<bc(a,b);
    
}
#include <bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,c,d,d1;
    cin>>a>>b>>c;
    d = __gcd(a,b);
    d1 = __gcd(d,c);
    cout<<d1;
}
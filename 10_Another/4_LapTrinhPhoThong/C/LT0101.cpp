#include <bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,c,temp;
    cin>>a>>b>>c;
    temp = __gcd(a,b);
    temp = __gcd(temp,c);
    cout<<temp;
}
#include <bits/stdc++.h>
using namespace std;
long long a,b,x,y,s,p;
int main(){
    cin>>a>>b>>x>>y;
    s = (x*y)/(__gcd(x,y));
    p = b/x - (a-1)/x;
    p+=b/y-(a-1)/y;
    cout<<p-(b/s - (a-1)/s);

}
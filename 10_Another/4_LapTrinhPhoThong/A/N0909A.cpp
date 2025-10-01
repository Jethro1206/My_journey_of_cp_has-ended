#include <bits/stdc++.h>
using namespace std;
long long a,b,c,d,mc,x,y;

int main(){
    cin>>a>>b>>c>>d;
    mc = b*d;
    x = a*d;
    y = c*b;
    cout<<(x+y)/__gcd(mc,(x+y))<<" "<<mc/__gcd(mc,(x+y));

}
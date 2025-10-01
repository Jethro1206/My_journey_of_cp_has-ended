#include <bits/stdc++.h>
using namespace std;
long long n,k,delta,a,b,c;
long double x1,x2,s,p;
int main(){
    cin>>a>>b>>c;
    delta = b*b - 4*a*c;
    if(delta<0){
        cout<<-1;
        return 0;
    }
    x1 = (-b + sqrt(delta))/(2*a);
    x2 = (-b - sqrt(delta))/(2*a);
    if(x1==0||x2==0){
        cout<<0;
        return 0;
    }
    s = (-b)/a;
    p = (long double)c/a;
    if((double)a*c<0){
        cout<<2;
    }
    if(delta>0&&p>0){
        cout<<1;
        return 0;
    }
    if(delta==0&&x1!=0){
        cout<<3;
        return 0;
    }
    
}
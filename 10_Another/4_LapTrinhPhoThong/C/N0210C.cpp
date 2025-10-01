#include <bits/stdc++.h>
using namespace std;
long double a,b,c,d,k;
int main(){
    cin>>a>>b;
    c = ceil(a);
    d = floor(b);
    for(int i=c;i<=d;i++){
        k+=i;
    }
    cout<<k;

}

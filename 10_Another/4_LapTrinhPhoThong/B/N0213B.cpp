#include <bits/stdc++.h>
using namespace std;
long long x,b,c,d,e,a[10000009];
int main(){
    cin>>x>>b>>c>>d>>e;
    a[1] = x;
    a[2] = b;
    a[3] = c;
    a[4] = d;
    a[5] = e;
    sort(a+1,a+5+1);
    cout<<a[2];


}


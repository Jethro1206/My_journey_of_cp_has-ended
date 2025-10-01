#include<bits/stdc++.h>
using namespace std;
int xa,ya,xb,yb,xc,yc;
int main ()
{
    cin>>xa>>ya>>xb>>yb>>xc>>yc;
    if ((yc-ya)*(xb-xa)==(xc-xa)*(yb-ya)){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
    return 0;
}
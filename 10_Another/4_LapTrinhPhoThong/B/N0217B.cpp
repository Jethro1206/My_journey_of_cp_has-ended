#include<bits/stdc++.h>
using namespace std;
long double d1hs1,d2hs1,dhs2,dhs3,x=0;
int main()
{
    cin>>dhs3>>dhs2>>d2hs1>>d1hs1;
    x=d1hs1+d2hs1+(dhs2*2)+(dhs3*3);
    x=x/7;
    cout<<x;
    if(x>=8) cout<<"GIOI";
    if(x<8&&x>=6.5) cout<<"KHA";
    if(x<6.5&&x>=5) cout<<"TRUNG BINH";
    if(x<5&&x>=0) cout<<"YEU";
}
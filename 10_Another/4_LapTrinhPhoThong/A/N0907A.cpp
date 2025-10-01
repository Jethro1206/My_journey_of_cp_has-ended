#include <bits/stdc++.h>
using namespace std;
string a,b;
long long x1,k1,z1,x2,k2,z2;
int main(){
   cin>>a;
   cin>>x1>>k1>>z1;
   cin>>b;
   cin>>x2>>k2>>z2;
   if(z1>z2){
         cout<<b<<" ";
         cout<<x2<<" "<<k2<<" "<<z2;
         return 0;
   }else{
        cout<<a<<" ";
        cout<<x1<<" "<<k1<<" "<<z1;
        return 0;

   }

}
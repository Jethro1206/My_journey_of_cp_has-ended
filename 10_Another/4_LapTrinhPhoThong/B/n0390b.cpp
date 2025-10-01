#include <bits/stdc++.h>
using namespace std;
long long n,k,p,a1;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n>>k>>p;
    a1 = (ceil)((long double)(k*n)/(long double)(k+1));
    cout<<a1*p;
     

}
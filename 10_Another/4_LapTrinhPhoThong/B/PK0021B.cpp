#include<bits/stdc++.h>
using namespace std;
long long n,k,s,i=1,ns=1;
int main()
{
    cin>>n>>k;
    if(k>=n){
        cout<<1;
        return 0;
    }
    s= k;
    ns = k;
    while(s<n){
        i++;
        ns = ns*2;
        s = s + ns;
    }
    cout<<i;
}
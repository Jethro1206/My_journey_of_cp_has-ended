#include <bits/stdc++.h>
#define mod 1000000007
using namespace std;
long long mu(long long a, long long n)
{
    if(n==0) return 1;
    long long c = mu(a,n/2);
    c = (c*c)%mod;
    if(n%2==1) c = (c*a)%mod;
    return c;
}
int main()
{
 long long a,n;
 cin>>n;
 cout<<mu(2,n);
}

#include <bits/stdc++.h>
#define fo(i,a,b) for(int i=a; i<=b; ++i)
#define ll long long
using namespace std;
ll b,n,a[100005],t,k;
int main()
{
    cin>>n>>k;
    fo(i,1,n) cin>>a[i];
    fo(i,1,n)
    t=__gcd(t,a[i]);
    for(ll i=2;i*i<=t;i++)
    if (t % i == 0)
        {
        t=i;
        break;
    }
    cout<<k-k%t;
}
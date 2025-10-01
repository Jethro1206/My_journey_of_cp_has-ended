#include<iostream>
#include <algorithm>
using namespace std;
long long n,a[10000009],d=0;
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    cout<<a[n]*a[n] + a[n-1]*a[n-1];
}
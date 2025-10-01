#include <bits/stdc++.h>
using namespace std;
long long n,s=0,i=1;
int main()
{
 cin>>n;
 while(i<=n)
 {
 long long t=n/i;
 s+=(n/t-i+1)*t;
 i=n/t+1;

 }
 cout<<s;
}
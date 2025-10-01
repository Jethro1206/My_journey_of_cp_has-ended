#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
 ll n;
 cin >> n;
 if (n < 3)
 {
  cout << -1;
  return 0;
 }
 for (ll i = 3;i <= n;i++)
 {
  ll t = ((i+1)*i)/2;
  ll m = sqrt(t);
  if (m*m+m == t)
  {
   cout << i << " ";
  }
 }
}

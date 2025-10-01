#include <bits/stdc++.h>
using namespace std;
long long a,b,x,y,s,p;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 freopen("find.INP","r",stdin);
 freopen("find.OUT","w",stdout);
    cin>>a>>b>>x>>y;
    s = (x*y)/(__gcd(x,y));
    p = b/x - (a-1)/x;
    p+=b/y-(a-1)/y;
    cout<<p-(b/s - (a-1)/s);

}
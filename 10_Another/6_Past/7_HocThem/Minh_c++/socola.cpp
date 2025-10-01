#include <bits/stdc++.h>
using namespace std;
long long n,a,b,q,p,s1,s2,s3;
long long bcnn(long long a,long long b){
    return (a*b)/(__gcd(a,b));
}
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
   freopen("socola.INP","r",stdin);
   freopen("socola.OUT","w",stdout);
    cin>>n>>a>>b>>p>>q;
    s1 =  (n/a)-n/(bcnn(a,b));
    s2 = (n/b)-n/(bcnn(a,b));
    s3 = n/(bcnn(a,b));
    cout<<s1*p + s2*q + s3*max(p,q);


}
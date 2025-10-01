#include <bits/stdc++.h>
using namespace std;
long long l,r,a,b;
long long t;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
  freopen("boiso.INP","r",stdin);
   freopen("boiso.OUT","w",stdout);
    cin>>t;
    while(t--){
        cin>>l>>r>>a>>b;
        int s= r/a - (l-1)/a,g;
        g = (a*b)/(__gcd(a,b));
        s+= (r/b) - (l-1)/b;
        s-=((r/g) - (l-1)/g);
        cout<<s<<'\n';
    }
}

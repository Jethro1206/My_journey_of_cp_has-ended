#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a,b,s1=1,s2=1,c,k1,k2;
    while(cin>>a>>b){
        s1 = s1*a;
        s2 = s2*b;
        c = __gcd(s1,s2);
        s1 = s1/c;
        s2 = s2/c;
    }
    if(s1!=0&&s2!=0) cout<<s1<<" "<<s2;
    else{
        cout<<0<<" "<<0;
    }
}

#include <bits/stdc++.h>
using namespace std;
long long n,s=0,t=1;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        t = (t%1000000007 * i%1000000007)%1000000007 ;
        s = (s%1000000007 + t)%1000000007;
    }
    cout<<s;


}


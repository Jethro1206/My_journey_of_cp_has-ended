#include <bits/stdc++.h>
using namespace std;
long long n,gmin = LLONG_MAX,gmax = LLONG_MIN;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a;
        cin>>a;
        gmin = min(gmin,a);
        gmax = max(gmax,a);
    }
    cout<<gmax-gmin;

}
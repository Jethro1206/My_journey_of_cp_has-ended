#include <bits/stdc++.h>
using namespace std;
long long n,gmin = LLONG_MAX;

int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a;
        cin>>a;
        gmin = min(gmin,a);
    }
    cout<<gmin;
}
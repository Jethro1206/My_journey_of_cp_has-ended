#include <bits/stdc++.h>
using namespace std;
long long t;
int main(){
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n;
        cin>>n;
        cout<<4*((n*(n+1)*(2*n+1))/6)<<'\n';
    }
}
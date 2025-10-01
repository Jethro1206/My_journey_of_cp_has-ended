#include <bits/stdc++.h>
using namespace std;


long long n;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long x;
        cin>>x;
        cout<<5*x*x*x + 3*x*x + 4*x - 11<<'\n';
    }
}
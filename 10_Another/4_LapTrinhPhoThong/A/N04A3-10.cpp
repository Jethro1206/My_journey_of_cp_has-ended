#include <bits/stdc++.h>
using namespace std;
long long n,a,d=0,k;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a;
        if(a==k) d++;
    }
    cout<<d;

}
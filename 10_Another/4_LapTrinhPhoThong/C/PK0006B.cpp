#include <bits/stdc++.h>
using namespace std;
long long t,d=0;
int main(){
    cin>>t;
    for(int i=1;i<=t;i++){
        long long n,k;
        cin>>n>>k;
        for(int j=1;j<=n;j++){
            for(int x=j+k;x<n;x+=k-1){
                d++;
            }
        }
        cout<<d<<'\n';
        d=0;
    }
}   
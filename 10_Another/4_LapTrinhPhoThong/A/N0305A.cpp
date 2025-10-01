#include <bits/stdc++.h>
using namespace std;
long long n;
int main(){
    cin>>n;
    long long t = n;
    for(int i=1;i<=n;i++){
        for(int j=t;j<=n;j++){
            cout<<0;
        }
        t = n-i;
        cout<<'\n';
    }
}
#include <bits/stdc++.h>
using namespace std;
long long n,k,s=1;

int main(){
    cin>>n>>k;
    for(int i=1;i<=k;i++){
        s = s*n;
    }
    cout<<s;

}
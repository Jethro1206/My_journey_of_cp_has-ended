#include <bits/stdc++.h>
using namespace std;
long long n,d=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long  a;
        cin>>a;
        if(a%2==0)d++;
    }
    cout<<d;
}

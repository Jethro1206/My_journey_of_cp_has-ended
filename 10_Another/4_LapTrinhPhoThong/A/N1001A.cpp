#include <bits/stdc++.h>
using namespace std;
const int N=1e3;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    }
    return true;
}
long long a[N],n,d=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(snt(a[i])==true) d++;
    }
    cout<<d;
}

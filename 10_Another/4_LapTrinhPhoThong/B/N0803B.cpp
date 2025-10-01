#include <bits/stdc++.h>
using namespace std;
const int N=1e7;
long long n,a[N],temp=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];

    }
    temp = __gcd(a[1],a[2]);
    for(int i=3;i<=n;i++){
        temp = __gcd(temp,a[i]);
    }
    cout<<temp;
}

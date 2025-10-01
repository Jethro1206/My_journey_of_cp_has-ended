#include <iostream>
#include <cmath>
#include <map>
using namespace std;
long long n,a[10000009],k,s=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>k;
    for(int i=1;i<=k;i++){
        s+=a[i];
    }
    cout<<s;

}
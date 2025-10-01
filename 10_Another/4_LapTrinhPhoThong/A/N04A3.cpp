#include<iostream>
#include <cmath>
using namespace std;
long long n,a[10000009],d=0;
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=n;i>=1;i--){
        if(a[i]>0){
            d=a[i];
            break;
        }
    }
    cout<<d;
}
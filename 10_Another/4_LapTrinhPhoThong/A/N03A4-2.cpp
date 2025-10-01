#include<iostream>
#include <cmath>
using namespace std;
long long n;
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++){
        long long s;
        cin>>s;
        cout<<((1+s)*s)/2<<'\n';

    }
}
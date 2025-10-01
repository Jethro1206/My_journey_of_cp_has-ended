#include <bits/stdc++.h>
using namespace std;
long long n,j,k;
int main(){
    cin>>n;
    if(n%2==0){
        j=n/2;
        k = (((1+(n-1))*j)/2);
        cout<<k;
        return 0;
    }else{
        j = n/2;
        k = (((1+n-2)*j)/2);
        cout<<k;
        return 0;
    }

}

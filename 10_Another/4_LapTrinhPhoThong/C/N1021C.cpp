#include <bits/stdc++.h>
using namespace std;
long long n,i=2,a[1000009],d=0;
int main(){
    cin>>n;
    if(n<2){
        cout<<"NO";
    }
    while(i<=sqrt(n)){
        while(n%i==0){
            d++;
            a[d] = i;
            n/=i;
        }
        i++;
    }
    if(n>1){
        d++;
        a[d]  = n;;
    }
    for(int i=1;i<=d;i++){
        if(i==d){
            cout<<a[i];
            return 0;
        }
        cout<<a[i]<<'*';
    }
}

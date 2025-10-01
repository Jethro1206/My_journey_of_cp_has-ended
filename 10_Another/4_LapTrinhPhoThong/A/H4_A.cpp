#include <bits/stdc++.h>
using namespace std;
long long n,a,d=0,k=LLONG_MIN;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a;
        if(a>=k){
             k = a;
             d = i;
        }
    }
    cout<<k<<" "<<d;

}
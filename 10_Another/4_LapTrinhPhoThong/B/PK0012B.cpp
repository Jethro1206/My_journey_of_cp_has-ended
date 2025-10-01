#include <bits/stdc++.h>
using namespace std;
long long b1,b2,n,a;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a;
        if(a==1){
            b1++;
        }
        if(a==2){
            b2++;
        }
    }
    cout<<abs(b1-b2);

}
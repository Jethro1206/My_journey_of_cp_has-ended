#include <bits/stdc++.h>
using namespace std;
long long n,k,sum=0,d=0;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        sum+=i;
        if(sum==n){
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
}
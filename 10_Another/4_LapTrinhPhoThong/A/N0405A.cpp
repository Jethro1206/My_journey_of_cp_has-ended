#include <bits/stdc++.h>
using namespace std;
long long n,gmin = LLONG_MAX;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a;
        cin>>a;
        if(a%2!=0){
            if(gmin>a) gmin = a;
        }
    }
    cout<<gmin;
}
#include <bits/stdc++.h>
using namespace std;


long long n;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        long long a;
        cin>>a;
        if(a<0){
            cout<<0<<" ";
            continue;
        }
        cout<<a<<" ";
    }
}
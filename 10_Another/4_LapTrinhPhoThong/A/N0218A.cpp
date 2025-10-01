#include <bits/stdc++.h>
using namespace std;
int main(){
    long long a,b;
    cin>>a>>b;
    if(a%2==0){
        if(b%2==0){
            cout<<1;
            return 0;
        }
        if(b%2!=0){
            cout<<0;
            return 0;
        }
    }
        if(a%2!=0){
        if(b%2==0){
            cout<<0;
            return 0;
        }
        if(b%2!=0){
            cout<<1;
            return 0;
        }
    }
}
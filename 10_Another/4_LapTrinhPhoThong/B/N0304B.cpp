#include <bits/stdc++.h>
using namespace std;
long long n,s=0;

int main(){
    cin>>n;
    for(int i=1;i<n;i++){
        if(i%3==0) s+=i;
    }
    cout<<s;
}
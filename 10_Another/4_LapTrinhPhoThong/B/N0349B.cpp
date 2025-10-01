#include <bits/stdc++.h>
using namespace std;
long long a,b,s=0;
int main(){
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(i%2!=0) s+=i;
    }
    cout<<s;
}
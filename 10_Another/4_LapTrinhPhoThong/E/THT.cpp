#include <bits/stdc++.h>
using namespace std;
bool snt(long long n){
    if(n<2) return false;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false;
    } 
    return true;
}
long long a[1000009],d=1;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    while(cin>>a[d]){
        d++;

    }
    for(int i=1;i<=d;i++){
        if(snt(a[i-1])==true&&snt(a[i+1])==true){
            cout<<a[i];
            return 0;
        }
    }
}

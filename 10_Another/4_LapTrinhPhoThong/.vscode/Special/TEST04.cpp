#include <bits/stdc++.h>
using namespace std;
bool checkchuso(long long n){
    long long d=0;
    while(n!=0){
        if((n%10)==7) return true;
        n/=10;
    }
    return false;
}
long long n,s[1000009];
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
    }
    for(int i=1;i<=n;i++){
        if(checkchuso(s[i])==true) cout<<s[i]<<" ";
    }
    
}
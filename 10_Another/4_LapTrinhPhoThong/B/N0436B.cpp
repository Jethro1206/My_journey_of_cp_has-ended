#include <bits/stdc++.h>
using namespace std;
long long n,s[1000009],a=0,d=0;
int main(){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>s[i];
        if(s[i]>0){
            a++;
        }
        if(s[i]<0){
            d++;
        }
    }
    cout<<a*d;
    
}